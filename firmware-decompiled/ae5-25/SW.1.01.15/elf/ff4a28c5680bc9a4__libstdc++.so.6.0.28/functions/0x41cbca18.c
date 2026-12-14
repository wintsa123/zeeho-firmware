// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__messages_open<wchar_t>，读写参数对象字段。
// 名称：FUN_41cbca18
// 地址：0x41cbca18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cbca2e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41cbca18(int param_1,int *param_2,undefined4 param_3)

{
  std::__facet_shims::__messages_open<wchar_t>
            (param_1,*(undefined4 *)(param_1 + 0x10),*param_2,*(undefined4 *)(*param_2 + -0xc),
             param_3);
  return;
}
