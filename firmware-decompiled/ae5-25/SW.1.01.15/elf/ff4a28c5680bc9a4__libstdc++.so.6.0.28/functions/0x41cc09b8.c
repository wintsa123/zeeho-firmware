// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__collate_compare<wchar_t>，读写参数对象字段。
// 名称：FUN_41cc09b8
// 地址：0x41cc09b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cc09d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41cc09b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  std::__facet_shims::__collate_compare<wchar_t>
            (param_1,*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}
