// 功能：功能未能确认；函数体调用了 FUN_00018874。
// 名称：FUN_00020950
// 地址：0x20950
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020950(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 0x4c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + ~param_2 * 4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x88);
  }
  FUN_00018874();
  return;
}
