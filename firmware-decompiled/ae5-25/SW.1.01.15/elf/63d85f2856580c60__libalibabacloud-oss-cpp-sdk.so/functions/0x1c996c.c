// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb69c、std::forward<std::piecewise_construct_t_const&>、FUN_001c9956、std::forward<std::tuple<>>、FUN_001cb860，返回处理结果。
// 名称：FUN_001c996c
// 地址：0x1c996c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c996c(undefined4 param_1,type *param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  piecewise_construct_t *ppVar2;
  undefined4 uVar3;
  tuple *ptVar4;

  uVar1 = FUN_001cb69c(param_1);
  ppVar2 = std::forward<std::piecewise_construct_t_const&>(param_2);
  uVar3 = FUN_001c9956(param_3);
  ptVar4 = std::forward<std::tuple<>>(param_4);
  FUN_001cb860(param_1,uVar1,ppVar2,uVar3,ptVar4);
  return uVar1;
}
