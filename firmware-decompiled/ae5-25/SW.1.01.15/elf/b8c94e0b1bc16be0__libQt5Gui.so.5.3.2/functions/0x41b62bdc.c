// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62bb0，返回处理结果。
// 名称：FUN_41b62bdc
// 地址：0x41b62bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b62bdc(undefined1 *param_1)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = FUN_41b62bb0(*param_1,param_1);
  uVar1 = FUN_41b62bb0(*(undefined1 *)((int)((ulonglong)uVar2 >> 0x20) + 1));
  return uVar1 | (int)uVar2 << 4;
}
