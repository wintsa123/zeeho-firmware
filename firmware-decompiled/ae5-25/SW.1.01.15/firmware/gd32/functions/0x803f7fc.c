// 功能：电源任务的电压检测流程，启用后区分通道 2 采样失败与有效值，使用 0x803d238 换算电压并进入 0x803f6d0 的持续时间判断。
// 名称：FUN_0803f7fc
// 地址：0x803f7fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803f7fc(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0803f554();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0803d1dc(2);
  if (iVar2 == -1) {
    if (DAT_2000e4f0 == '\0') {
      DAT_2000e4f0 = '\x01';
    }
  }
  else {
    if (DAT_2000e4f0 == '\x01') {
      DAT_2000e4f0 = '\x02';
    }
    uVar3 = FUN_0803d238();
    uVar3 = ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
    _DAT_2000e4ee = (undefined2)uVar3;
    iVar2 = FUN_0803e584();
    if (2000 < (uint)(iVar2 - _DAT_2000e4fc)) {
      _DAT_2000e4fc = FUN_0803e584();
    }
    if (uVar3 < 0x2ee) {
      if (_DAT_20000530 == 0) {
        _DAT_20000538 = 1;
        _DAT_20000530 = 0x960;
      }
      else {
        _DAT_20000530 = _DAT_20000530 - 1;
      }
    }
    else if (uVar3 < 0x321) {
      if (_DAT_20000530 < 0x960) {
        _DAT_20000530 = _DAT_20000530 + 1;
      }
    }
    else if (_DAT_20000532 == 0) {
      _DAT_20000538 = 0;
      _DAT_20000532 = 600;
    }
    else {
      _DAT_20000532 = _DAT_20000532 + -1;
    }
    FUN_0803f5b0(uVar3,1);
    FUN_0803f5b0(uVar3,2);
    FUN_0803f5b0(uVar3,3);
    FUN_0803f5b0(uVar3,4);
    FUN_0803f5b0(uVar3,5);
  }
  if (_DAT_20000544 == 1) {
    if (DAT_2000e4f1 == '\x01') goto LAB_0803f8c0;
    DAT_2000e4f1 = true;
  }
  else {
    bVar1 = _DAT_2000054a == 0;
    if ((bool)DAT_2000e4f1 == bVar1) goto LAB_0803f8c0;
    DAT_2000e4f1 = bVar1;
    if (_DAT_2000054a != 0) {
      FUN_0802ef24(4,1);
      FUN_0802ef24(0,1);
      FUN_0802ee84(1);
      DAT_20007b41 = 0;
      FUN_0802f824(0,2);
      goto LAB_0803f8c0;
    }
  }
  FUN_0802ef24(4,0);
  FUN_0802ef24(0);
  FUN_0802ee84(0);
  FUN_0802f824(0);
  DAT_20007b41 = 1;
LAB_0803f8c0:
  FUN_0803f6d0();
  return;
}
