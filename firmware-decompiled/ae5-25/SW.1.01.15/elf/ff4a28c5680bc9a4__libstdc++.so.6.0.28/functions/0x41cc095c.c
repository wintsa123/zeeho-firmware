// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__money_put<char>，读写参数对象字段。
// 名称：FUN_41cc095c
// 地址：0x41cc095c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

__facet_shims *
FUN_41cc095c(__facet_shims *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,undefined1 param_7)

{
  std::__facet_shims::__money_put<char>
            (param_1,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,0);
  return param_1;
}
