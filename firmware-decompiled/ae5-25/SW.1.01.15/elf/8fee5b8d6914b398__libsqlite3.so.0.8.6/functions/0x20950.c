// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018874，根据条件分支处理，读写参数对象字段。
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
