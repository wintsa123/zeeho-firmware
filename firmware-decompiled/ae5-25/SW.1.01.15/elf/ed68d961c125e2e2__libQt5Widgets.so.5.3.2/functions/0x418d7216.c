// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d71b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d7216
// 地址：0x418d7216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d7216(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x38;
  do {
    iVar1 = FUN_418d71b2(iVar2,param_2);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 0x34;
  } while (iVar2 != param_1 + 0x108);
  return;
}
