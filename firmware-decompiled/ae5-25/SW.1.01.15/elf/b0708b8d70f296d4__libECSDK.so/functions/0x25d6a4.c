// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__messages_open<char>，读写参数对象字段。
// 名称：FUN_0025d6a4
// 地址：0x25d6a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0025d6b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0025d6a4(int param_1,undefined4 *param_2,undefined4 param_3)

{
  std::__facet_shims::__messages_open<char>
            (param_1,*(undefined4 *)(param_1 + 0x10),*param_2,param_2[1],param_3);
  return;
}
