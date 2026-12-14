// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0002e6dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e7fc
// 地址：0x2e7fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002e7fc(int param_1,void *param_2,size_t param_3)

{
  size_t __n;
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = iVar2 + param_3;
  if (uVar1 < *(uint *)(param_1 + 0x10)) {
    *(uint *)(param_1 + 0xc) = uVar1;
    memcpy((void *)(*(int *)(param_1 + 8) + iVar2),param_2,param_3);
    return;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  __n = FUN_0002e6dc(param_1,param_3);
  if ((int)__n < 1) {
    return;
  }
  memcpy((void *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)),param_2,__n);
  *(size_t *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + __n;
  return;
}
