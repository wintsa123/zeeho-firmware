// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001edf8、LAB_0001ee38，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001edec
// 地址：0x1edec
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001edec(int param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_2 + 2);
  if (pbVar3 == param_3) {
    return 0xffffffff;
  }
  bVar2 = *(byte *)(param_2 + 2);
  uVar1 = (uint)*(byte *)(param_2 + 3);
LAB_0001edf8:
  pbVar4 = pbVar3;
  if (bVar2 != 0) goto LAB_0001ee38;
LAB_0001edfa:
  pbVar3 = pbVar4;
  switch(*(undefined1 *)(uVar1 + param_1 + 0x4c)) {
  case 0:
  case 1:
  case 8:
switchD_0001ee04_caseD_0:
    *param_4 = pbVar3;
    return 0;
  case 5:
    if ((int)param_3 - (int)pbVar4 < 2) {
      return 0xfffffffe;
    }
  default:
switchD_0001ee04_caseD_2:
    do {
      pbVar3 = pbVar4 + 2;
LAB_0001ee2c:
      while( true ) {
        if (param_3 == pbVar3) {
          return 0xffffffff;
        }
        bVar2 = *pbVar3;
        uVar1 = (uint)pbVar3[1];
        pbVar4 = pbVar3;
        if (bVar2 == 0) goto LAB_0001edfa;
LAB_0001ee38:
        pbVar4 = pbVar3;
        if (0xdf < bVar2) break;
        if (0xdb < bVar2) goto switchD_0001ee04_caseD_0;
        if (3 < (byte)(bVar2 + 0x28)) goto switchD_0001ee04_caseD_2;
switchD_0001ee04_caseD_7:
        if ((int)param_3 - (int)pbVar3 < 4) {
          return 0xfffffffe;
        }
        pbVar3 = pbVar3 + 4;
      }
      if ((bVar2 == 0xff) && (uVar1 - 0xfe < 2)) goto switchD_0001ee04_caseD_0;
    } while( true );
  case 6:
    if ((int)param_3 - (int)pbVar4 < 3) {
      return 0xfffffffe;
    }
    pbVar3 = pbVar4 + 3;
    goto LAB_0001ee2c;
  case 7:
    goto switchD_0001ee04_caseD_7;
  case 0x1b:
    break;
  }
  pbVar3 = pbVar4 + 2;
  if (param_3 == pbVar3) {
    return 0xffffffff;
  }
  bVar2 = pbVar4[2];
  uVar1 = (uint)pbVar4[3];
  if (bVar2 != 0) goto LAB_0001edf8;
  if (uVar1 == 0x2d) {
    if (param_3 == pbVar4 + 4) {
      return 0xffffffff;
    }
    if ((pbVar4[4] == 0) && (pbVar4[5] == 0x3e)) {
      *param_4 = pbVar4 + 6;
      return 0xd;
    }
    *param_4 = pbVar4 + 4;
    return 0;
  }
  pbVar4 = pbVar3;
  goto LAB_0001edfa;
}
