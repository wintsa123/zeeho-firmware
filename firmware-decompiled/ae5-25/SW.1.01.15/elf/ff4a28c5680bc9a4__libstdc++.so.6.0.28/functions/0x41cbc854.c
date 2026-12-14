// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__time_get<wchar_t>，读写参数对象字段。
// 名称：FUN_41cbc854
// 地址：0x41cbc854
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4
FUN_41cbc854(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  std::__facet_shims::__time_get<wchar_t>
            (param_1,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,param_8,
             param_9,0x6d);
  return param_1;
}
