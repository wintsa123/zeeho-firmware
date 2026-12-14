// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011164，返回处理结果。
// 名称：FUN_00011188
// 地址：0x11188
// 组件：chipcheck
// 反编译器：Ghidra 12.2

ushort FUN_00011188(undefined2 param_1)

{
  short sVar1;
  ushort uVar2;

  sVar1 = FUN_00011164((char)param_1);
  uVar2 = FUN_00011164((char)((ushort)param_1 >> 8));
  return uVar2 | sVar1 << 8;
}
