// 功能：功能未能确认；可见对 strcmp、af_property_get_face_globals 的调用。
// 名称：af_property_set
// 地址：0x45420
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int af_property_set(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_14;

  iVar1 = strcmp(param_2,"fallback-script");
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = *param_3;
    return 0;
  }
  iVar1 = strcmp(param_2,"increase-x-height");
  if (iVar1 == 0) {
    iVar1 = af_property_get_face_globals(*param_3,&local_14,param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(local_14 + 0xc) = param_3[1];
      return 0;
    }
  }
  else {
    iVar1 = 0xc;
  }
  return iVar1;
}
