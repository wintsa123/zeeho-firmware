// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16b92，操作全局量 LAB_ram_02d16bf8、LAB_ram_02d16c32，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d16bb0
// 地址：0x2d16bb0
// 组件：eCos
// 反编译器：Ghidra 12.2

byte * FUN_ram_02d16bb0(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;

  if (param_2 == (int *)0x0) {
    return param_1;
  }
  *param_2 = 0;
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  pbVar3 = (byte *)FUN_ram_02d16b92();
  bVar1 = *pbVar3;
  if (bVar1 == 0x2d) {
    pbVar3 = pbVar3 + 1;
  }
  if (*pbVar3 == 0x30) {
    bVar2 = pbVar3[1];
    if (bVar2 == 0x78) {
      pbVar3 = pbVar3 + 2;
      iVar6 = 0x10;
      goto LAB_ram_02d16bf8;
    }
    if (bVar2 == 0x6f) {
      pbVar3 = pbVar3 + 2;
      iVar6 = 8;
      goto LAB_ram_02d16bf8;
    }
    if (bVar2 == 0x62) {
      pbVar3 = pbVar3 + 2;
      iVar6 = 2;
      goto LAB_ram_02d16bf8;
    }
  }
  iVar6 = 10;
LAB_ram_02d16bf8:
  iVar4 = 0;
  pbVar8 = pbVar3;
  do {
    uVar7 = (uint)*pbVar8;
    uVar5 = uVar7 - 0x30;
    if (9 < uVar5) {
      if (uVar7 - 0x61 < 0x1a) {
        uVar5 = uVar7 - 0x57;
      }
      else {
        if (0x19 < uVar7 - 0x41) {
LAB_ram_02d16c32:
          if (pbVar8 == pbVar3) {
            return (byte *)0x0;
          }
          if (bVar1 == 0x2d) {
            iVar4 = -iVar4;
          }
          *param_2 = iVar4;
          return pbVar8 + 1;
        }
        uVar5 = uVar7 - 0x37;
      }
    }
    if (iVar6 <= (int)uVar5) goto LAB_ram_02d16c32;
    iVar4 = uVar5 + iVar4 * iVar6;
    pbVar8 = pbVar8 + 1;
  } while( true );
}
