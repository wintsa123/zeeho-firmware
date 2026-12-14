// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<std::piecewise_construct_t_const&>、FUN_001c9956、std::forward<std::tuple<>>、FUN_001c996c、FUN_001c9838，根据条件分支处理。
// 名称：FUN_001c717a
// 地址：0x1c717a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001c717a(undefined4 param_1,undefined4 param_2,type *param_3,undefined4 param_4,type *param_5)

{
  piecewise_construct_t *ppVar1;
  undefined4 uVar2;
  tuple *ptVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;

  ppVar1 = std::forward<std::piecewise_construct_t_const&>(param_3);
  uVar2 = FUN_001c9956(param_4);
  ptVar3 = std::forward<std::tuple<>>(param_5);
  local_14 = FUN_001c996c(param_1,ppVar1,uVar2,ptVar3);
  uVar2 = FUN_001c9838(local_14);
  FUN_001c95f2(&local_20,param_1,param_2,uVar2);
  if (local_1c == 0) {
    FUN_001c91cc(param_1,local_14);
    FUN_001c9378(&local_18,local_20);
  }
  else {
    local_18 = FUN_001c985e(param_1,local_20,local_1c,local_14);
  }
  return local_18;
}
