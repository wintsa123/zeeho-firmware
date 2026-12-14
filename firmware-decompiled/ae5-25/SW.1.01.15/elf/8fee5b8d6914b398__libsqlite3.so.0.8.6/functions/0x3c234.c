// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dacc、FUN_0001d698、FUN_000355e4、FUN_0002b920、FUN_00025ccc，使用字符串 "duplicate WITH table name: %s"，并访问全局量 LAB_0003c2c4，根据条件分支处理。
// 名称：FUN_0003c234
// 地址：0x3c234
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0003c234(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  iVar7 = *param_1;
  uVar9 = FUN_0001dacc(iVar7,param_3);
  pbVar1 = (byte *)uVar9;
  if (pbVar1 == (byte *)0x0 || param_2 == (int *)0x0) {
    if (param_2 == (int *)0x0) {
      piVar3 = (int *)FUN_0001d698(iVar7,(int)((ulonglong)uVar9 >> 0x20),0x18,0);
      goto LAB_0003c2c4;
    }
    iVar8 = *param_2;
  }
  else {
    iVar8 = *param_2;
    if (0 < iVar8) {
      iVar6 = 0;
      piVar3 = param_2;
LAB_0003c272:
      do {
        pbVar5 = (byte *)piVar3[2];
        uVar4 = (uint)*pbVar1;
        if ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar5]) {
          pbVar2 = pbVar1;
          do {
            if (uVar4 == 0) {
              iVar6 = iVar6 + 1;
              piVar3 = piVar3 + 4;
              FUN_000355e4(param_1,"duplicate WITH table name: %s",pbVar1);
              iVar8 = *param_2;
              if (iVar6 < iVar8) goto LAB_0003c272;
              goto LAB_0003c2b4;
            }
            pbVar2 = pbVar2 + 1;
            uVar4 = (uint)*pbVar2;
            pbVar5 = pbVar5 + 1;
          } while ((&DAT_000842d0)[uVar4] == (&DAT_000842d0)[*pbVar5]);
        }
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar6 < iVar8);
    }
  }
LAB_0003c2b4:
  iVar8 = iVar8 * 0x10 + 0x18;
  piVar3 = (int *)FUN_0002b920(iVar7,param_2,iVar8,iVar8 >> 0x1f);
LAB_0003c2c4:
  if (*(char *)(iVar7 + 0x45) == '\0') {
    iVar7 = *piVar3;
    piVar3[iVar7 * 4 + 4] = param_5;
    piVar3[iVar7 * 4 + 5] = 0;
    piVar3[iVar7 * 4 + 2] = (int)pbVar1;
    piVar3[iVar7 * 4 + 3] = param_4;
    *piVar3 = iVar7 + 1;
    return piVar3;
  }
  if (param_4 != 0) {
    FUN_00025ccc(iVar7,param_4);
  }
  if (param_5 != 0) {
    FUN_00025be8(iVar7,param_5,1);
  }
  FUN_0001cfe0(iVar7,pbVar1);
  return param_2;
}
