// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2b8，返回处理结果。
// 名称：FUN_4192ed5a
// 地址：0x4192ed5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192ed5a(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2b8);
  if (*(int *)(iVar1 + 4) != 0) {
    param_2 = *(int *)(iVar1 + param_2 * 4 + *(int *)(iVar1 + 0xc));
  }
  return param_2;
}
