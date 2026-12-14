// 功能：实现 __destroy_ios_failure：清理、释放相关资源或注销对象；调用 std::__destroy_ios_failure，返回处理结果。
// 名称：__destroy_ios_failure
// 地址：0x29a184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__destroy_ios_failure(void*) */

void std::__destroy_ios_failure(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0029a188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)param_1)();
  return;
}
