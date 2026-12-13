// 功能：功能未能确认。
// 名称：FUN_4156a4bc
// 地址：0x4156a4bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156a4bc(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)*param_1;
  *puVar2 = 0x25;
  bVar1 = "0123456789ABCDEF"[param_2 & 0xf];
  puVar2[1] = (ushort)(byte)"0123456789ABCDEF"[(int)param_2 >> 4];
  *param_1 = puVar2 + 3;
  puVar2[2] = (ushort)bVar1;
  return;
}
