// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_41b3f8bc
// 地址：0x41b3f8bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3f8bc(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(int *)(param_1 + 0xc) != param_2;
  if (bVar1) {
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  return bVar1;
}
