// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6de0、FUN_41cb5d9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cb7200
// 地址：0x41cb7200
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb7200(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  if (param_5 << 0x1d < 0) {
    FUN_41cb6de0(&local_18);
  }
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      uVar1 = FUN_41cb5d9c(&local_18,param_4);
    } while (param_3 != 0 && uVar1 <= param_4);
  }
  return local_18;
}
