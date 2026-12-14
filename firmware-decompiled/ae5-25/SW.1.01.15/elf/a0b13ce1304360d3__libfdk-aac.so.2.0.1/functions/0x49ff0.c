// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 LAB_0004a158、LAB_0004a0ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049ff0
// 地址：0x49ff0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00049ff0(uint *param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;

  if (param_2 == 1) {
    uVar8 = param_1[1];
    uVar6 = 1 - uVar8;
    if ((int)uVar6 < 1) {
      uVar6 = *param_1;
      uVar4 = 0;
    }
    else {
      if (uVar6 == 0x20) {
        uVar4 = 0;
      }
      else {
        uVar4 = *param_1 << (uVar6 & 0xff);
      }
      uVar6 = FUN_00099df8();
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar6;
    }
    uVar8 = uVar8 - 1;
    param_1[1] = uVar8;
    if (((uVar6 >> (uVar8 & 0xff) | uVar4) & 1) == 0) {
      return 0;
    }
    uVar4 = 10 - uVar8;
    if ((int)uVar4 < 1) {
      uVar7 = 0;
    }
    else {
      if (uVar4 == 0x20) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ushort)(uVar6 << (uVar4 & 0xff));
      }
      uVar6 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar6;
    }
    uVar2 = 0x3ff;
    uVar8 = uVar8 - 10;
LAB_0004a158:
    param_1[1] = uVar8;
    sVar1 = ((((ushort)(uVar6 >> (uVar8 & 0xff)) | uVar7) & uVar2) + 1) * 0x20;
  }
  else {
    if (param_2 == 2) {
      uVar8 = param_1[1];
      uVar6 = 1 - uVar8;
      if ((int)uVar6 < 1) {
        uVar6 = *param_1;
        uVar4 = 0;
      }
      else {
        if (uVar6 == 0x20) {
          uVar4 = 0;
        }
        else {
          uVar4 = *param_1 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8();
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar6;
      }
      uVar8 = uVar8 - 1;
      param_1[1] = uVar8;
      if (((uVar6 >> (uVar8 & 0xff) | uVar4) & 1) == 0) {
        return 0;
      }
      uVar4 = 8 - uVar8;
      if ((int)uVar4 < 1) {
        uVar7 = 0;
      }
      else {
        if (uVar4 == 0x20) {
          uVar7 = 0;
        }
        else {
          uVar7 = (ushort)(uVar6 << (uVar4 & 0xff));
        }
        uVar6 = FUN_00099df8(param_1 + 2);
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar6;
      }
      uVar2 = 0xff;
      uVar8 = uVar8 - 8;
      goto LAB_0004a158;
    }
    if (param_2 != 0) {
      return 0;
    }
    uVar4 = param_1[1];
    uVar5 = 1 - uVar4;
    uVar8 = 0;
    uVar6 = uVar8;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
    }
    else {
      if (uVar5 != 0x20) {
        uVar6 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8();
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    uVar4 = uVar4 - 1;
    uVar3 = uVar5 >> (uVar4 & 0xff);
    param_1[1] = uVar4;
    uVar9 = 8 - uVar4;
    if (0 < (int)uVar9) {
      if (uVar9 != 0x20) {
        uVar8 = uVar5 << (uVar9 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar4 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar4 - 8;
    sVar1 = (short)(((uVar5 >> (uVar4 - 8 & 0xff) | uVar8) & 0xff) << 5);
    if (((uVar3 | uVar6) & 1) == 0) goto LAB_0004a0ea;
  }
  sVar1 = -sVar1;
LAB_0004a0ea:
  return (int)sVar1;
}
