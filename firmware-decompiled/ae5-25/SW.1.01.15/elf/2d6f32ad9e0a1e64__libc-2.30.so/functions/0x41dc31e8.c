// 功能：实现 pthread_mutex_destroy：清理、释放相关资源或注销对象；操作全局量 DAT_41e6467c、DAT_41e64628，根据条件分支处理，使用常量 0x41dc3202，返回处理结果。
// 名称：pthread_mutex_destroy
// 地址：0x41dc31e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc3202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64628 ^ __pointer_chk_guard))(__mutex);
  return iVar1;
}
