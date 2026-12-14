// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c，操作全局量 LAB_00025144、LAB_0002514a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025128
// 地址：0x25128
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00025128(short *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_3 < 1) {
    iVar6 = 0;
LAB_00025144:
    sVar5 = (short)iVar6;
    iVar7 = 0;
    sVar2 = 0;
LAB_0002514a:
    iVar8 = 0;
    sVar3 = 0;
LAB_00025150:
    *param_1 = 0;
    param_1[1] = 0;
    if (iVar8 < 1) goto LAB_0002515e;
LAB_0002523c:
    sVar4 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[iVar8],8);
    param_1[2] = sVar4;
    param_1[3] = sVar3 - sVar4;
    if (0 < iVar7) goto LAB_00025262;
LAB_0002516c:
    param_1[4] = 0;
    param_1[5] = 0;
LAB_00025172:
    param_1[6] = 0;
    param_1[7] = 0;
    if (0 < iVar6) goto LAB_000252e2;
LAB_00025182:
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    sVar2 = FUN_00019d1c(param_2,&DAT_0003b678 + (byte)(&DAT_0003b664)[param_3],8);
    sVar5 = (short)param_3 - sVar2;
    iVar6 = (int)sVar5;
    if (sVar2 < 1) goto LAB_00025144;
    sVar3 = FUN_00019d1c(param_2,&DAT_0003b710 + (byte)(&DAT_0003b664)[sVar2],8);
    sVar2 = sVar2 - sVar3;
    iVar7 = (int)sVar2;
    if (sVar3 < 1) goto LAB_0002514a;
    sVar4 = FUN_00019d1c(param_2,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[sVar3],8);
    sVar3 = sVar3 - sVar4;
    iVar8 = (int)sVar3;
    if (sVar4 < 1) goto LAB_00025150;
    sVar1 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar4],8);
    *param_1 = sVar1;
    param_1[1] = sVar4 - sVar1;
    if (0 < iVar8) goto LAB_0002523c;
LAB_0002515e:
    param_1[2] = 0;
    param_1[3] = 0;
    if (iVar7 < 1) goto LAB_0002516c;
LAB_00025262:
    sVar3 = FUN_00019d1c(param_2,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[iVar7],8);
    sVar2 = sVar2 - sVar3;
    if (sVar3 < 1) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    else {
      sVar4 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar3],8);
      param_1[4] = sVar4;
      param_1[5] = sVar3 - sVar4;
    }
    if (sVar2 < 1) goto LAB_00025172;
    sVar3 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar2],8);
    param_1[6] = sVar3;
    param_1[7] = sVar2 - sVar3;
    if (iVar6 < 1) goto LAB_00025182;
LAB_000252e2:
    sVar2 = FUN_00019d1c(param_2,&DAT_0003b710 + (byte)(&DAT_0003b664)[iVar6],8);
    sVar5 = sVar5 - sVar2;
    if (sVar2 < 1) {
      param_1[8] = 0;
      param_1[9] = 0;
LAB_000253fc:
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      sVar3 = FUN_00019d1c(param_2,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[sVar2],8);
      sVar2 = sVar2 - sVar3;
      if (sVar3 < 1) {
        param_1[8] = 0;
        param_1[9] = 0;
      }
      else {
        sVar4 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar3],8);
        param_1[8] = sVar4;
        param_1[9] = sVar3 - sVar4;
      }
      if (sVar2 < 1) goto LAB_000253fc;
      sVar3 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar2],8);
      param_1[10] = sVar3;
      param_1[0xb] = sVar2 - sVar3;
    }
    if (0 < sVar5) {
      sVar2 = FUN_00019d1c(param_2,&DAT_0003b7a8 + (byte)(&DAT_0003b664)[sVar5],8);
      sVar5 = sVar5 - sVar2;
      if (sVar2 < 1) {
        param_1[0xc] = 0;
        param_1[0xd] = 0;
      }
      else {
        sVar3 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar2],8);
        param_1[0xc] = sVar3;
        param_1[0xd] = sVar2 - sVar3;
      }
      if (0 < sVar5) {
        sVar2 = FUN_00019d1c(param_2,&DAT_0003b840 + (byte)(&DAT_0003b664)[sVar5],8);
        param_1[0xe] = sVar2;
        param_1[0xf] = sVar5 - sVar2;
        return;
      }
      goto LAB_00025192;
    }
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
LAB_00025192:
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}
