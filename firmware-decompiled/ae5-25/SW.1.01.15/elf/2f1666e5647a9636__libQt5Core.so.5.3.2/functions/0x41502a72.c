// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41502a72
// 地址：0x41502a72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41502a72(undefined4 *param_1,int param_2,ushort param_3)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  *puVar1 = (uint)param_3 | param_2 << 0x10;
  *param_1 = puVar1 + 1;
  return;
}
