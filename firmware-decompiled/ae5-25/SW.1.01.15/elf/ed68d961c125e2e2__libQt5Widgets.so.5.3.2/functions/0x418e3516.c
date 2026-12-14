// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e15f2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e3516
// 地址：0x418e3516
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e3516(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418e15f2();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
  }
  return uVar2;
}
