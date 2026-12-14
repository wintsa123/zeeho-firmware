// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6de0、FUN_41cb5d9c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41cb6fc0
// 地址：0x41cb6fc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6fc0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  if (param_5 << 0x1d < 0) {
    FUN_41cb6de0(&local_20);
  }
  if (param_3 < 2) {
    uVar2 = 1;
  }
  else {
    uVar3 = 0;
    uVar2 = 1;
    do {
      uVar1 = FUN_41cb5d9c(&local_20,param_4);
      if (param_4 < uVar1) {
        return local_20;
      }
      if (uVar1 < 0x10000) {
        uVar2 = uVar3;
      }
      uVar3 = uVar2 + 1;
      uVar2 = uVar2 + 2;
    } while (uVar2 < param_3);
  }
  if (param_3 != uVar2) {
    return local_20;
  }
  if (0xfffe < param_4) {
    param_4 = 0xffff;
  }
  FUN_41cb5d9c(&local_20,param_4);
  return local_20;
}
