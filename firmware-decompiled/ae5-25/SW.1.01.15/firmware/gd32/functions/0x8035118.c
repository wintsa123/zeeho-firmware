// 功能：读取 0x35 起的惯性传感器采样寄存器，拆分轴数据并更新校准与换算结果。
// 名称：FUN_08035118
// 地址：0x8035118
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08035118(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  short local_3c;
  short local_3a;
  short local_38;
  short local_34;
  short local_32;
  short local_30;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;

  FUN_080348f0(0x35,&local_2c,0xc);
  local_34 = local_2c;
  local_32 = local_2a;
  local_30 = local_28;
  local_3c = local_26;
  local_3a = local_24;
  local_38 = local_22;
  FUN_0803494c(&local_34,&local_3c,6);
  iVar5 = FUN_08034e14(&local_34,&local_3c);
  if (iVar5 == 1) {
    uVar6 = FUN_08010a70((int)local_34);
    FUN_08010904(uVar6,_DAT_2000789c);
    local_34 = FUN_08010ea4();
    uVar6 = FUN_08010a70((int)local_32);
    FUN_08010904(uVar6,_DAT_200078a0);
    local_32 = FUN_08010ea4();
    uVar6 = FUN_08010a70((int)local_30);
    FUN_08010904(uVar6,_DAT_200078a4);
    local_30 = FUN_08010ea4();
    uVar6 = FUN_08010a70((int)local_3c);
    FUN_08010904(uVar6,_DAT_200078a8);
    local_3c = FUN_08010ea4();
    uVar6 = FUN_08010a70((int)local_3a);
    FUN_08010904(uVar6,_DAT_200078ac);
    local_3a = FUN_08010ea4();
    uVar6 = FUN_08010a70((int)local_38);
    FUN_08010904(uVar6,_DAT_200078b0);
    local_38 = FUN_08010ea4();
  }
  FUN_08034f54(&local_3c);
  uVar6 = FUN_08010a70((int)local_3c);
  FUN_08010904(uVar6,_DAT_20007864);
  sVar2 = FUN_08010ea4();
  uVar6 = FUN_08010a70((int)local_3a);
  FUN_08010904(uVar6,_DAT_20007868);
  sVar3 = FUN_08010ea4();
  uVar6 = FUN_08010a70((int)local_38);
  FUN_08010904(uVar6,_DAT_2000786c);
  sVar4 = FUN_08010ea4();
  sVar1 = _DAT_200077e8;
  if (_DAT_200077e8 != 0) {
    uVar6 = FUN_08010a70((int)local_34);
    uVar6 = FUN_08010b18(uVar6,0x411ce979);
    uVar7 = FUN_08010a70(sVar1);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    *param_1 = uVar6;
    uVar6 = FUN_08010a70((int)local_32);
    uVar6 = FUN_08010b18(uVar6,0x411ce979);
    uVar7 = FUN_08010a70(_DAT_200077e8);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    param_1[1] = uVar6;
    uVar6 = FUN_08010a70((int)local_30);
    uVar6 = FUN_08010b18(uVar6,0x411ce979);
    uVar7 = FUN_08010a70(_DAT_200077e8);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    param_1[2] = uVar6;
  }
  uVar8 = (uint)_DAT_200077ea;
  if (uVar8 != 0) {
    uVar6 = FUN_08010a70((int)sVar2);
    uVar6 = FUN_08010b18(uVar6,0x40490fdb);
    uVar7 = FUN_08010a70(uVar8 * 0xb4);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    *param_2 = uVar6;
    uVar6 = FUN_08010a70((int)sVar3);
    uVar6 = FUN_08010b18(uVar6,0x40490fdb);
    uVar7 = FUN_08010a70((uint)_DAT_200077ea * 0xb4);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    param_2[1] = uVar6;
    uVar6 = FUN_08010a70((int)sVar4);
    uVar6 = FUN_08010b18(uVar6,0x40490fdb);
    uVar7 = FUN_08010a70((uint)_DAT_200077ea * 0xb4);
    uVar6 = FUN_08010c80(uVar6,uVar7);
    param_2[2] = uVar6;
  }
  return;
}
