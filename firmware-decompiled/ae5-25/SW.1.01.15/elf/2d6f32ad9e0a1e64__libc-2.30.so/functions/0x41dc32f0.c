// 功能：实现 pthread_setcanceltype：处理相关业务逻辑；操作全局量 DAT_41e6467c、DAT_41e6463c，根据条件分支处理，使用常量 0x41dc3312，返回处理结果。
// 名称：pthread_setcanceltype
// 地址：0x41dc32f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setcanceltype(int __type,int *__oldtype)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc3312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e6463c ^ __pointer_chk_guard))(__type);
  return iVar1;
}
