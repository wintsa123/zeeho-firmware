// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1ecee、0x1ecef、0xf2c。
// 名称：FUN_ram_02e408c2
// 地址：0x2e408c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e408c2(int param_1)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int unaff_gp;

  if ((*(char *)(unaff_gp + -0x1ecee) == '\0') || (*(char *)(unaff_gp + -0x1ecef) == '\0')) {
    return 0;
  }
  *(undefined1 *)(unaff_gp + 0xf2c) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined1 *)(unaff_gp + 0xf2d) = *(undefined1 *)(param_1 + 0xb1);
  cVar1 = *(char *)(unaff_gp + 0xf0f);
  pbVar2 = (byte *)(unaff_gp + 0xf2e);
  pbVar3 = (byte *)(param_1 + 0xb2);
  do {
    pbVar4 = pbVar3 + 1;
    *pbVar2 = *pbVar3 >> 7;
    pbVar2[3] = *pbVar3 & 3;
    if (cVar1 == '\x02') {
      pbVar2[6] = 0x80;
      pbVar2[9] = 0x80;
    }
    else {
      pbVar2[6] = pbVar3[3];
      pbVar2[9] = pbVar3[6];
    }
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar4;
  } while (pbVar4 != (byte *)(param_1 + 0xb5));
  *(undefined1 *)(unaff_gp + 0xe9d) = 0;
  return 0;
}
