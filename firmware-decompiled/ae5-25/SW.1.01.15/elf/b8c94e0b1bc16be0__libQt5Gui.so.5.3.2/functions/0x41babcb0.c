// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41babcb0
// 地址：0x41babcb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41babcb0(int param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 0xc) = iVar2 + 1;
    pvVar1 = (void *)(iVar2 * 0x1c + *(int *)(param_1 + 4));
  }
  else {
    pvVar1 = operator_new(0x1c);
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  }
  return pvVar1;
}
