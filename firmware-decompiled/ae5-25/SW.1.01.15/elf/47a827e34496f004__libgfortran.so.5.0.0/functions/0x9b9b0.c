// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099b90、FUN_00099c9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009b9b0
// 地址：0x9b9b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009b9b0(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  char *pcVar12;
  ulonglong uVar13;
  char local_64 [63];
  char local_25 [9];

  if (param_4 < 9) {
    uVar13 = FUN_00099b90(param_3);
    uVar3 = (undefined4)uVar13;
    if (uVar13 == 0) {
      pcVar4 = "0";
    }
    else {
      pcVar4 = local_25 + 1;
      local_25[1] = 0;
      do {
        uVar6 = (uint)uVar13;
        bVar9 = (byte)uVar13;
        uVar2 = uVar13 & 0x100000000;
        uVar1 = uVar13 >> 1;
        uVar13 = uVar13 >> 1;
        pcVar4 = pcVar4 + -1;
        *pcVar4 = (bVar9 & 1) + 0x30;
      } while ((uVar6 >> 1 != 0 || uVar2 != 0) || (int)(uVar1 >> 0x20) != 0);
    }
    FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),pcVar4,
                 uVar3);
    return;
  }
  pcVar4 = local_64;
  pbVar5 = param_3 + param_4;
  iVar11 = 0;
  pcVar8 = pcVar4;
  do {
    pbVar5 = pbVar5 + -1;
    bVar9 = *pbVar5;
    if (bVar9 != 0) {
      iVar11 = 1;
    }
    pcVar12 = pcVar8 + 8;
    pcVar7 = pcVar8;
    do {
      if ((bVar9 & 0x80) == 0) {
        cVar10 = '0';
      }
      else {
        cVar10 = '1';
      }
      pcVar8 = pcVar7 + 1;
      *pcVar7 = cVar10;
      bVar9 = bVar9 << 1;
      pcVar7 = pcVar8;
    } while (pcVar8 != pcVar12);
  } while (pbVar5 != param_3);
  local_64[param_4 * 8] = '\0';
  if (iVar11 == 0) {
    FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),"0",0);
  }
  else {
    while (local_64[0] == '0') {
      pcVar4 = pcVar4 + 1;
      local_64[0] = *pcVar4;
    }
    FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),pcVar4,
                 iVar11);
  }
  return;
}
