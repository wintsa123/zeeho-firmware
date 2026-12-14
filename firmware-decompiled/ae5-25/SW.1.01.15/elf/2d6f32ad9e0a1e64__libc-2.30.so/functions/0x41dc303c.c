// 功能：实现 pthread_cond_destroy：清理、释放相关资源或注销对象；操作全局量 DAT_41e6467c、DAT_41e645ec，根据条件分支处理，使用常量 0x41dc3056，返回处理结果。
// 名称：pthread_cond_destroy
// 地址：0x41dc303c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc3056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645ec ^ __pointer_chk_guard))(__cond);
  return iVar1;
}
