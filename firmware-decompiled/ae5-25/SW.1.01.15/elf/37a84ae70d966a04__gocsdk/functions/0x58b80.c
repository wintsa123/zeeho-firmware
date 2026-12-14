// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00002ee4，根据条件分支处理，读写参数对象字段，使用常量 0x2ee3、0x2ee2。
// 名称：FUN_00058b80
// 地址：0x58b80
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_00058b80(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_2 == 0) {
    return (undefined1 *)0x2ee3;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    return (undefined1 *)0x2ee2;
  }
  puVar1 = &DAT_00002ee4;
  if (param_3 == 0xa0 || param_3 == 0x50) {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}
