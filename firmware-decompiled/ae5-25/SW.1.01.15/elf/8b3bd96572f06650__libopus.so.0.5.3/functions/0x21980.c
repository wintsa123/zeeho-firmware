// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a030、FUN_000261a0、FUN_00036c28，操作全局量 LAB_000219b8、DAT_0003b4f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021980
// 地址：0x21980
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00021980(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  short *psVar8;
  int iVar9;
  undefined1 auStack_58 [16];
  short local_48 [18];

  if (param_4 == 0) {
    pbVar7 = (byte *)(param_1 + 0x12a0);
    iVar3 = (int)*(char *)(param_1 + 0x12be) + *(char *)(param_1 + 0x12bd) * 2;
    if (1 < iVar3) goto LAB_000219b8;
    FUN_0001a030(param_2,iVar3,&DAT_0003b4f4,8);
    if (param_5 == 2) goto LAB_00021b78;
LAB_000219d0:
    FUN_0001a030(param_2,(int)(char)*pbVar7 >> 3,&DAT_0003ab7c + (char)pbVar7[0x1d] * 8,8);
    FUN_0001a030(param_2,*pbVar7 & 7,&DAT_0003b4bc,8);
  }
  else {
    iVar3 = param_1 + param_3 * 0x24;
    pbVar7 = (byte *)(param_3 * 0x24 + 0x17f4 + param_1);
    iVar3 = (int)*(char *)(iVar3 + 0x1812) + *(char *)(iVar3 + 0x1811) * 2;
LAB_000219b8:
    FUN_0001a030(param_2,iVar3 + -2,&DAT_0003b4f8,8);
    if (param_5 != 2) goto LAB_000219d0;
LAB_00021b78:
    FUN_0001a030(param_2,(int)(char)*pbVar7,&DAT_0003ab50,8);
  }
  if (1 < *(int *)(param_1 + 0x11fc)) {
    pbVar6 = pbVar7;
    do {
      FUN_0001a030(param_2,(int)(char)pbVar6[1],&DAT_0003ab50,8);
      pbVar5 = pbVar6 + (2 - (int)pbVar7);
      pbVar6 = pbVar6 + 1;
    } while ((int)pbVar5 < *(int *)(param_1 + 0x11fc));
  }
  psVar8 = local_48;
  FUN_0001a030(param_2,(int)(char)pbVar7[8],
               (int)**(short **)(param_1 + 0x1274) * ((int)(char)pbVar7[0x1d] >> 1) +
               *(int *)(*(short **)(param_1 + 0x1274) + 6),8);
  FUN_000261a0(psVar8,auStack_58,*(undefined4 *)(param_1 + 0x1274),(int)(char)pbVar7[8]);
  iVar3 = *(int *)(param_1 + 0x1274);
  if (0 < *(short *)(iVar3 + 2)) {
    pbVar6 = pbVar7 + 8;
    do {
      pbVar5 = pbVar6 + 1;
      iVar9 = (int)(char)*pbVar5;
      if (iVar9 < 4) {
        if (iVar9 < -3) {
          FUN_0001a030(param_2,0,(int)*psVar8 + *(int *)(iVar3 + 0x18),8);
          FUN_0001a030(param_2,-4 - (char)*pbVar5,&DAT_0003b4b4,8);
        }
        else {
          FUN_0001a030(param_2,iVar9 + 4,(int)*psVar8 + *(int *)(iVar3 + 0x18),8);
        }
      }
      else {
        FUN_0001a030(param_2,8,(int)*psVar8 + *(int *)(iVar3 + 0x18));
        FUN_0001a030(param_2,(char)*pbVar5 + -4,&DAT_0003b4b4,8);
      }
      iVar3 = *(int *)(param_1 + 0x1274);
      pbVar4 = pbVar6 + (-7 - (int)pbVar7);
      psVar8 = psVar8 + 1;
      pbVar6 = pbVar5;
    } while ((int)pbVar4 < (int)*(short *)(iVar3 + 2));
  }
  if (*(int *)(param_1 + 0x11fc) == 4) {
    FUN_0001a030(param_2,(int)(char)pbVar7[0x1f],&DAT_0003b4ec,8);
  }
  iVar3 = (int)(char)pbVar7[0x1d];
  if (iVar3 != 2) goto LAB_00021b2c;
  if ((param_5 == 2) && (*(int *)(param_1 + 0x16a8) == 2)) {
    iVar3 = (int)*(short *)(pbVar7 + 0x1a) - (int)*(short *)(param_1 + 0x16ac);
    if (0x13 < iVar3 + 8U) {
      FUN_0001a030(param_2,0,&DAT_0003b600,8);
      goto LAB_00021bc6;
    }
    FUN_0001a030(param_2,iVar3 + 9,&DAT_0003b600,8);
    *(undefined2 *)(param_1 + 0x16ac) = *(undefined2 *)(pbVar7 + 0x1a);
    FUN_0001a030(param_2,(int)(char)pbVar7[0x1c],*(undefined4 *)(param_1 + 0x1270),8);
    FUN_0001a030(param_2,(int)(char)pbVar7[0x20],&DAT_0003ad5c,8);
    if (0 < *(int *)(param_1 + 0x11fc)) goto LAB_00021c40;
  }
  else {
LAB_00021bc6:
    sVar1 = *(short *)(pbVar7 + 0x1a);
    iVar3 = *(int *)(param_1 + 0x11f8) >> 1;
    uVar2 = FUN_00036c28((int)sVar1,iVar3);
    FUN_0001a030(param_2,uVar2,&DAT_0003b618,8);
    FUN_0001a030(param_2,(int)sVar1 - (int)(short)uVar2 * (int)(short)iVar3,
                 *(undefined4 *)(param_1 + 0x126c),8);
    *(undefined2 *)(param_1 + 0x16ac) = *(undefined2 *)(pbVar7 + 0x1a);
    FUN_0001a030(param_2,(int)(char)pbVar7[0x1c],*(undefined4 *)(param_1 + 0x1270),8);
    FUN_0001a030(param_2,(int)(char)pbVar7[0x20],&DAT_0003ad5c,8);
    if (0 < *(int *)(param_1 + 0x11fc)) {
LAB_00021c40:
      pbVar6 = pbVar7 + 4;
      do {
        pbVar5 = pbVar6 + 1;
        FUN_0001a030(param_2,(int)(char)*pbVar6,(&PTR_DAT_0004cea4)[(char)pbVar7[0x20]],8);
        pbVar6 = pbVar5;
      } while ((int)(pbVar5 + (-4 - (int)pbVar7)) < *(int *)(param_1 + 0x11fc));
    }
    if (param_5 == 0) {
      FUN_0001a030(param_2,(int)(char)pbVar7[0x21],&DAT_0003b4fc,8);
    }
  }
  iVar3 = (int)(char)pbVar7[0x1d];
LAB_00021b2c:
  *(int *)(param_1 + 0x16a8) = iVar3;
  FUN_0001a030(param_2,(int)(char)pbVar7[0x22],&DAT_0003b4d4,8);
  return;
}
