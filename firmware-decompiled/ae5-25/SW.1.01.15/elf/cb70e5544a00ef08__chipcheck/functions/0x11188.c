// 功能：功能未能确认；函数体调用了 FUN_00011164。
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
