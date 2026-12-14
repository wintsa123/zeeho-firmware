// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbf290、_IO_adjust_column，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbf988
// 地址：0x41dbf988
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbf988(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;

  if ((int)(*param_1 << 0x13) < 0) {
    param_1[0x14] = 0xff;
    param_1[0x15] = 0;
  }
  else {
    uVar6 = param_1[2];
    uVar5 = param_1[4];
    if (uVar6 != uVar5) {
      uVar3 = param_1[0x26];
      if (0x5e7 < uVar3 + 0xbe1a03f8) {
        FUN_41dbf290();
        uVar5 = param_1[4];
        uVar6 = param_1[2];
      }
      pcVar4 = *(code **)(uVar3 + 0x40);
      lVar7 = (*pcVar4)(param_1,pcVar4,uVar5 - uVar6,(int)(uVar5 - uVar6) >> 0x1f,1);
      if (lVar7 == -1) {
        return 0;
      }
      *(longlong *)(param_1 + 0x14) = lVar7;
    }
  }
  uVar6 = param_1[0x26];
  if (0x5e7 < uVar6 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  iVar2 = (**(code **)(uVar6 + 0x3c))(param_1,param_2,param_3);
  if (iVar2 != 0 && (ushort)param_1[0x11] != 0) {
    sVar1 = _IO_adjust_column((ushort)param_1[0x11] - 1,param_2,iVar2);
    *(short *)(param_1 + 0x11) = sVar1 + 1;
  }
  uVar6 = param_1[7];
  param_1[3] = uVar6;
  param_1[1] = uVar6;
  param_1[2] = uVar6;
  param_1[4] = uVar6;
  param_1[5] = uVar6;
  if ((0 < (int)param_1[0x1b]) || ((*param_1 & 0x202) == 0)) {
    uVar6 = param_1[8];
  }
  param_1[6] = uVar6;
  return iVar2;
}
