// 功能：功能未能确认；可见调用方 _dl_rtld_di_serinfo。
// 名称：FUN_41006094
// 地址：0x41006094
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41006094(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + (param_3 + 8) * 4);
  if (iVar1 == 0) {
    *param_2 = 0xffffffff;
    return;
  }
  FUN_41005f70(param_2,param_2 + 1,*(int *)(iVar1 + 4) + *(int *)(*(int *)(param_1 + 0x34) + 4),
               param_1,param_4);
  return;
}
