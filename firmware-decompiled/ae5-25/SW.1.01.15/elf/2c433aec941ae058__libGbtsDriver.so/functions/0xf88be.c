// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f88be
// 地址：0xf88be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f88be(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  uVar1 = (uint)DAT_00057f8a;
  iVar2 = uVar1 * 0x14;
  if ((&DAT_00057f6e)[iVar2] == '\0') {
    puVar4 = (undefined1 *)(&DAT_00057f64)[uVar1 * 5];
    *puVar4 = param_2[4];
    puVar4[1] = param_2[3];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[1];
    puVar4[4] = *param_2;
    thunk_EXT_FUN_100baa82(&UNK_00057f5d + iVar2,puVar4);
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0x80;
    puVar4[10] = 0x56;
    (&DAT_00057f68)[uVar1 * 5] = puVar4 + 0xb;
  }
  puVar4 = (undefined1 *)(&DAT_00057f68)[uVar1 * 5];
  if ((DAT_00057f88 < (ushort)(&DAT_00057f6c)[uVar1 * 10]) ||
     ((&DAT_00057f6e)[(uint)DAT_00057f8a * 0x14] == DAT_00057f58)) {
    (*(code *)0x6c657665)(param_1);
    DAT_00057f92 = DAT_00057f92 + 1;
    (*(code *)0xfc)(0,0x23d,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  else {
    *puVar4 = 0;
    (*(code *)0x76724474)(puVar4 + 1,param_1);
    (&DAT_00057f6e)[iVar2] = (&DAT_00057f6e)[iVar2] + '\x01';
    (&DAT_00057f68)[uVar1 * 5] = puVar4 + (param_1 + 1U & 0xffff);
    uVar3 = (int)(puVar4 + (param_1 + 1U & 0xffff)) - (&DAT_00057f64)[uVar1 * 5];
    (&DAT_00057f6c)[uVar1 * 10] = (short)uVar3;
    (&DAT_00057f5c)[iVar2] = 1;
    if (((uVar3 & 0xffff) <= (uint)DAT_00057f88) &&
       ((&DAT_00057f6e)[(uint)DAT_00057f8a * 0x14] != DAT_00057f58)) {
      return;
    }
  }
  if ((byte)(&DAT_00057f5c)[(uint)DAT_00057f8b * 0x14] < 3) {
    uVar1 = (uint)DAT_00057f8a;
    DAT_00057f8b = DAT_00057f8a;
    DAT_00057f8a = ~DAT_00057f8a & 1;
    (&DAT_00057f5c)[uVar1 * 0x14] = 3;
    FUN_000f7b16();
  }
  return;
}
