// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_lookup_function，使用字符串 "endnetgrent"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1700c
// 地址：0x41e1700c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1700c(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  if (0xfffffffc < iVar1 - 1U && iVar1 != -2) {
    return;
  }
  pcVar2 = (code *)__nss_lookup_function(iVar1,"endnetgrent");
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
