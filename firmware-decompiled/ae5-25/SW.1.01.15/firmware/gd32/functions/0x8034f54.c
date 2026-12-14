// 功能：计算三轴数据平方和的平方根，用于传感器向量幅度处理。
// 名称：FUN_08034f54
// 地址：0x8034f54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08034f54(short *param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  short *psVar9;

  FUN_08010a70((int)param_1[2] * (int)param_1[2] +
               (int)*param_1 * (int)*param_1 + (int)param_1[1] * (int)param_1[1]);
  uVar3 = FUN_0804cc10();
  uVar4 = 0;
  puVar7 = (undefined4 *)&DAT_2000782c;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = puVar7[1];
    uVar4 = FUN_08010908(uVar4);
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)&DAT_20007850);
  _DAT_20007850 = uVar3;
  uVar3 = FUN_08010908(uVar3,uVar4);
  uVar3 = FUN_08010c80(uVar3,0x41200000);
  uVar4 = 0;
  puVar7 = (undefined4 *)&DAT_2000782c;
  do {
    puVar8 = puVar7 + 1;
    uVar5 = FUN_08010904(*puVar7,uVar3);
    uVar5 = FUN_08010b18(uVar5,uVar5);
    uVar4 = FUN_08010908(uVar4,uVar5);
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)&DAT_20007854);
  FUN_08010c80(uVar4,0x41200000);
  uVar3 = FUN_0804cc10();
  cVar2 = DAT_2000787c;
  if (DAT_2000787c == '\x01') {
    _DAT_20007854 = _DAT_20007884;
  }
  else if (DAT_2000787c == '\x02') {
    _DAT_20007854 = _DAT_20007888;
  }
  else if (DAT_2000787c == '\x03') {
    _DAT_20007854 = _DAT_2000788c;
  }
  iVar6 = FUN_08010e90(_DAT_20007854,uVar3);
  uVar1 = _DAT_200077dc;
  if (iVar6 == 0) {
    _DAT_20007894 = 0;
    _DAT_20007898 = 0;
    DAT_2000787d = '\0';
    _DAT_200077dc = 0;
  }
  else if (_DAT_20007898 == 0) {
    if (_DAT_20007894 < 0x3c) {
      _DAT_20007894 = _DAT_20007894 + 1;
    }
    else {
      _DAT_20007894 = 0;
      _DAT_20007898 = 1;
    }
  }
  else if (DAT_2000787d != '\x01') {
    if (_DAT_200077dc == 0) {
      _DAT_20007870 = 0;
      _DAT_20007874 = 0;
      _DAT_20007878 = 0;
      _DAT_200077dc = 1;
    }
    else if (_DAT_200077dc < 0x15) {
      psVar9 = param_1 + -1;
      puVar7 = (undefined4 *)&DAT_20007870;
      do {
        uVar4 = *puVar7;
        psVar9 = psVar9 + 1;
        uVar3 = FUN_08010a70((int)*psVar9);
        uVar3 = FUN_08010908(uVar3,uVar4);
        *puVar7 = uVar3;
        puVar7 = puVar7 + 1;
      } while (param_1 + 2 != psVar9);
      _DAT_200077dc = uVar1 + 1;
    }
    else if (_DAT_200077dc == 0x15) {
      _DAT_20007864 = FUN_08010c80(_DAT_20007870,0x41a00000);
      _DAT_20007868 = FUN_08010c80(_DAT_20007874,0x41a00000);
      _DAT_2000786c = FUN_08010c80(_DAT_20007878,0x41a00000);
      DAT_2000787d = '\x01';
      _DAT_200077dc = 0;
      DAT_2000787c = cVar2 + '\x01';
      if (10 < (byte)(cVar2 + 1U)) {
        DAT_2000787c = '\n';
      }
    }
  }
  return;
}
