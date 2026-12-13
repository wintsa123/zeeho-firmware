// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000edbb8
// 地址：0xedbb8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000edbe6) */
/* WARNING: Removing unreachable block (ram,0x000edc02) */
/* WARNING: Removing unreachable block (ram,0x000edbec) */
/* WARNING: Removing unreachable block (ram,0x000edc04) */

undefined4 FUN_000edbb8(uint param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;

  uVar1 = (ushort)(1 << (param_1 & 0xff));
  if (param_2 == -0x80) {
    DAT_00057490 = DAT_00057490 & ~uVar1;
    (&DAT_00057495)[param_1] = 0;
    (&DAT_00057492)[param_1] = 0x1c;
  }
  else {
    cVar3 = '\0';
    iVar2 = 0;
    cVar5 = '\0';
    cVar4 = '\x0e';
    do {
      cVar3 = ((char)(&DAT_0005751b)[iVar2 + param_1 * 0xb] < param_2) + cVar3;
      cVar5 = ((char)(&DAT_0005751b)[iVar2 + param_1 * 0xb + 1] < param_2) + cVar5;
      iVar2 = iVar2 + 2;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    cVar4 = (&DAT_0005751b)[(uint)(byte)(cVar3 + cVar5) + param_1 * 0xb];
    if (param_2 < cVar4) {
      (&DAT_00057495)[param_1] = cVar4 - (char)param_2;
    }
    else {
      (&DAT_00057495)[param_1] = 0;
    }
    (&DAT_00057492)[param_1] = cVar3 + cVar5;
    DAT_00057490 = DAT_00057490 | uVar1;
  }
  return 0;
}
