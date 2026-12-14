// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 DAT_41e3238c、LAB_41d95baa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d95b0c
// 地址：0x41d95b0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41d95b0c(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;

  if (param_2 == (byte *)0x0) {
    pbVar5 = malloc(4);
    if (pbVar5 == (byte *)0x0) {
      return (byte *)0x0;
    }
    pbVar6 = pbVar5 + 3;
    pbVar5[0] = 0x69;
    pbVar5[1] = 0x73;
    pbVar5[2] = 0x6f;
    pbVar5[3] = 0;
  }
  else {
    pbVar9 = (byte *)(param_1 + -1);
    iVar4 = 0;
    bVar3 = true;
    pbVar5 = pbVar9;
    do {
      pbVar5 = pbVar5 + 1;
      if (((int)((uint)*(ushort *)(&DAT_41e3238c + (uint)*pbVar5 * 2) << 0x1c) < 0) &&
         (iVar4 = iVar4 + 1, 9 < *pbVar5 - 0x30)) {
        bVar3 = false;
      }
    } while (pbVar9 + (int)param_2 != pbVar5);
    if (bVar3) {
      pbVar5 = malloc(iVar4 + 4);
      if (pbVar5 == (byte *)0x0) {
        return (byte *)0x0;
      }
      pbVar8 = pbVar5 + 3;
      pbVar5[0] = 0x69;
      pbVar5[1] = 0x73;
      pbVar5[2] = 0x6f;
      pbVar5[3] = 0;
    }
    else {
      pbVar5 = malloc(iVar4 + 1);
      pbVar8 = pbVar5;
      if (pbVar5 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
    do {
      while( true ) {
        pbVar1 = pbVar9 + 1;
        bVar2 = *pbVar1;
        if ((*(ushort *)(&DAT_41e3238c + (short)(ushort)bVar2 * 2) & 0x400) != 0) break;
        pbVar7 = pbVar9 + (2 - param_1);
        pbVar6 = pbVar8;
        if (bVar2 - 0x30 < 10) {
          pbVar6 = pbVar8 + 1;
          *pbVar8 = bVar2;
        }
        pbVar9 = pbVar1;
        pbVar8 = pbVar6;
        if (param_2 <= pbVar7) goto LAB_41d95baa;
      }
      pbVar7 = pbVar9 + (2 - param_1);
      pbVar6 = pbVar8 + 1;
      *pbVar8 = (byte)*(undefined4 *)(&DAT_41e3148c + (short)(ushort)bVar2 * 4);
      pbVar9 = pbVar1;
      pbVar8 = pbVar6;
    } while (pbVar7 < param_2);
  }
LAB_41d95baa:
  *pbVar6 = 0;
  return pbVar5;
}
