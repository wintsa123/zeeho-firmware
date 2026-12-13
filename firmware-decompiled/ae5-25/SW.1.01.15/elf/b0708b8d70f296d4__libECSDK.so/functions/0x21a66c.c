// 功能：功能未能确认；可见函数指针操作。
// 名称：cms_pkey_get_ri_type
// 地址：0x21a66c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_pkey_get_ri_type(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_c;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x58);
  if (pcVar2 == (code *)0x0) {
    local_c = 0;
  }
  else {
    iVar1 = (*pcVar2)(param_1,8,0,&local_c);
    if (iVar1 < 1) {
      local_c = 0;
    }
  }
  return local_c;
}
