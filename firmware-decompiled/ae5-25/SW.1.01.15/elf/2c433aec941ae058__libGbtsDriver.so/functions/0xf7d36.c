// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7d36
// 地址：0xf7d36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f7d36(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 *puVar3;

  uVar1 = FUN_000f7ace();
  (*(code *)0x124c)(7,uVar1,0);
  DAT_00057f98 = DAT_00057f98 + 1;
  (*(code *)0x639)(0x218,1,0,&DAT_00057f8c,0x16,0x228,0);
  (*(code *)0x1b82)(0x73,0x20000);
  uVar2 = (uint)DAT_00057f8a;
  if ((&DAT_00057f6c)[uVar2 * 10] != 0) {
    DAT_00057f8b = DAT_00057f8a;
    DAT_00057f8a = ~DAT_00057f8a & 1;
    (&DAT_00057f5c)[uVar2 * 0x14] = 3;
    puVar3 = (undefined2 *)(*(code *)0x6f697372)(2);
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = 1;
      FUN_000d0010(puVar3,&DAT_00057fbc);
      (*(code *)0x1b82)(0x73,0x2000000);
    }
  }
  return;
}
