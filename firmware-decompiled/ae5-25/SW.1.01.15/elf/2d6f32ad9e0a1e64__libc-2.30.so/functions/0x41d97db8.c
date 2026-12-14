// 功能：实现 sigignore：处理相关业务逻辑；调用 sigaction，包含循环遍历，返回处理结果。
// 名称：sigignore
// 地址：0x41d97db8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigignore(int __sig)

{
  int iVar1;
  int *piVar2;
  _union_1051 local_94;
  int aiStack_90 [31];
  int local_14 [3];

  piVar2 = local_14 + 1;
  local_94.sa_handler = (__sighandler_t)0x1;
  do {
    piVar2 = piVar2 + -1;
    *piVar2 = 0;
  } while (piVar2 != aiStack_90);
  local_14[1] = 0;
  iVar1 = sigaction(__sig,(sigaction *)&local_94,(sigaction *)0x0);
  return iVar1;
}
