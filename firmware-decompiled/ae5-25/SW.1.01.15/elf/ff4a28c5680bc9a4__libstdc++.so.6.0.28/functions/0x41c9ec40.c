// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca0468、FUN_41c9ecfc、FUN_41c9e830、FUN_41c9f628，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9ec40
// 地址：0x41c9ec40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9ec40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;

  pbVar2 = *(byte **)(param_1 + 0xc);
  uVar3 = (uint)*pbVar2;
  if (uVar3 == 0x4c) {
    uVar1 = FUN_41ca0468();
    return uVar1;
  }
  if (uVar3 < 0x4d) {
    if (uVar3 - 0x49 < 2) {
      uVar1 = FUN_41c9ecfc();
      return uVar1;
    }
  }
  else if (uVar3 == 0x58) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    *(byte **)(param_1 + 0xc) = pbVar2 + 1;
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar1 = FUN_41c9e830();
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar1 = FUN_41c9f628(param_1,param_2,pbVar2,param_4);
  return uVar1;
}
