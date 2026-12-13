// 功能：功能未能确认；可见对 property_get、strcmp 的调用。
// 名称：property_get_bool
// 地址：0x42185390
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 property_get_bool(int param_1,undefined4 param_2)

{
  int iVar1;
  uint local_98;
  undefined1 auStack_94 [128];

  if (param_1 != 0) {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    iVar1 = property_get(param_1,&local_98,"");
    if (iVar1 == 1) {
      local_98 = local_98 & 0xff;
      if ((local_98 == 0x30) || (local_98 == 0x6e)) {
        return 0;
      }
      if (local_98 == 0x31) {
        return 1;
      }
      if (local_98 == 0x79) {
        return 1;
      }
    }
    else if (1 < iVar1) {
      iVar1 = strcmp((char *)&local_98,"no");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"false");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"off");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"yes");
      if (((iVar1 == 0) || (iVar1 = strcmp((char *)&local_98,"true"), iVar1 == 0)) ||
         (iVar1 = strcmp((char *)&local_98,"on"), iVar1 == 0)) {
        return 1;
      }
    }
  }
  return param_2;
}
