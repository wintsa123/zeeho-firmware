// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41980cc8，读写参数对象字段，返回处理结果。
// 名称：FUN_41980dac
// 地址：0x41980dac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41980dac(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_41980cc8();
  return iVar2 != iVar1;
}
