// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0002533c
// 地址：0x2533c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002533c(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_00008f78(param_1 - *(int *)(param_2 + 4),0xa5,*(undefined4 *)(param_2 + 8));
    return;
  }
  FUN_00024024();
  return;
}
