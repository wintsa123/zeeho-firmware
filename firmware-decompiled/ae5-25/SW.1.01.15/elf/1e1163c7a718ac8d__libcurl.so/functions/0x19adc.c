// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019a94、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019adc
// 地址：0x19adc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019adc(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t __n;

  FUN_00019a94();
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 != 0) && (uVar1 = *(uint *)(iVar2 + 8), uVar1 != 0)) {
    if (uVar1 < *(uint *)(iVar2 + 0xc)) {
      __n = *(uint *)(iVar2 + 0xc) - uVar1;
      memmove((void *)(iVar2 + 0x10),(void *)(uVar1 + iVar2 + 0x10),__n);
      *(size_t *)(iVar2 + 0xc) = __n;
      *(undefined4 *)(iVar2 + 8) = 0;
      return;
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}
