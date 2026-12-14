// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、_dl_addr、free，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_421c0d08
// 地址：0x421c0d08
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_421c0d08(int param_1)

{
  int iVar1;
  int local_24;
  undefined1 auStack_20 [20];

  if ((*(char **)(param_1 + 0x10) != (char *)0x0) &&
     (iVar1 = strcmp(*(char **)(param_1 + 0x10),"out of memory"), iVar1 != 0)) {
    local_24 = 0;
    iVar1 = _dl_addr(0x421c0d09,auStack_20,&local_24);
    if ((iVar1 != 0) && (*(int *)(local_24 + 0x18) == 0)) {
      free(*(void **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}
