// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_region_is_poisoned、FUN_000dbd74、FUN_000db960、FUN_00038ae8、FUN_00038c84，根据条件分支处理，返回处理结果。
// 名称：FUN_000d624c
// 地址：0xd624c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000d624c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1a0 [28];
  int local_184;
  byte local_17b;
  undefined1 auStack_178 [28];
  int local_15c;
  byte local_153;
  undefined1 auStack_150 [156];
  undefined1 auStack_b4 [156];

  if (param_1 == param_2) {
    return 0;
  }
  if (param_1 < param_2) {
    uVar2 = param_2;
  }
  else {
    uVar2 = param_1;
    param_1 = param_2;
  }
  if (uVar2 - param_1 < 0x801) {
    iVar1 = __asan_region_is_poisoned(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar3 = FUN_000dbd74();
    iVar1 = FUN_000db960(uVar3,param_1);
    if (iVar1 != 0) {
      iVar4 = FUN_000db960(uVar3,uVar2);
      uVar2 = (uint)(iVar1 != iVar4);
      if (iVar4 == 0) {
        uVar2 = 1;
      }
      return uVar2;
    }
    iVar1 = FUN_00038ae8(param_1,0,auStack_1a0);
    if ((iVar1 == 0) || ((local_17b & 0x30) != 0x20)) {
      iVar1 = FUN_00038c84(param_1,0,auStack_150);
      if (iVar1 == 0) {
        iVar1 = FUN_000db960(uVar3,uVar2);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_00038ae8(uVar2,0,auStack_178);
        if (iVar1 != 0) {
          return 1;
        }
        uVar2 = FUN_00038c84(uVar2 - 1,0,auStack_b4);
      }
      else {
        iVar1 = FUN_00038c84(uVar2 - 1,0,auStack_b4);
        if (iVar1 == 0) {
          return 1;
        }
        uVar2 = FUN_00038f4c(auStack_150,auStack_b4);
        uVar2 = (uVar2 ^ 1) & 0xff;
      }
    }
    else {
      iVar1 = FUN_00038ae8(uVar2,0,auStack_178);
      if (iVar1 == 0) {
        return 1;
      }
      if ((local_153 & 0x30) != 0x20) {
        return 1;
      }
      uVar2 = (uint)(local_184 != local_15c);
    }
  }
  return uVar2;
}
