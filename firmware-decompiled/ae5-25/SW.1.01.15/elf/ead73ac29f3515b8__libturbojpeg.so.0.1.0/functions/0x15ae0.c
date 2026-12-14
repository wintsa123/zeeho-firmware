// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e6e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015ae0
// 地址：0x15ae0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

bool FUN_00015ae0(uint param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;

  if (param_1 == 1) {
    *param_2 = 1;
    param_2[0x80] = 1;
    param_2[0x40] = 0;
    param_2[0xc0] = -0x10;
    return false;
  }
  if (param_1 == 0) {
    uVar4 = 0xf;
    iVar2 = 0x8000;
    iVar6 = 0;
  }
  else {
    if ((param_1 & 0xff00) == 0) {
      iVar6 = 8;
      iVar2 = 4;
      uVar4 = (param_1 & 0xff) << 8;
    }
    else {
      iVar2 = 0xc;
      iVar6 = 0x10;
      uVar4 = param_1;
    }
    if ((uVar4 & 0xf000) == 0) {
      uVar4 = (uVar4 & 0xfff) << 4;
      iVar6 = iVar2;
    }
    if ((uVar4 & 0xc000) == 0) {
      iVar6 = iVar6 + -2;
      uVar4 = (uVar4 & 0x3fff) << 2;
    }
    if ((int)(uVar4 << 0x10) < 0) {
      uVar4 = iVar6 + 0xf;
      uVar7 = FUN_0004e6e4(1 << (uVar4 & 0xff),param_1);
      goto joined_r0x00015b40;
    }
    uVar4 = iVar6 + 0xe;
    iVar6 = iVar6 + -1;
    iVar2 = 1 << (uVar4 & 0xff);
  }
  uVar7 = FUN_0004e6e4(iVar2,param_1);
joined_r0x00015b40:
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  if (uVar1 == 0) {
    sVar5 = (short)(param_1 >> 1);
    uVar4 = iVar6 + 0xe;
    sVar3 = (short)((uint)uVar7 >> 1);
  }
  else {
    sVar3 = (short)uVar7;
    param_1 = param_1 >> 1;
    if (param_1 < uVar1) {
      sVar3 = sVar3 + 1;
    }
    else {
      param_1 = param_1 + 1;
    }
    sVar5 = (short)param_1;
  }
  *param_2 = sVar3;
  param_2[0x40] = sVar5;
  param_2[0x80] = (short)(1 << (0x20 - uVar4 & 0xff));
  param_2[0xc0] = (short)uVar4 + -0x10;
  return 0x10 < (int)uVar4;
}
