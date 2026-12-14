// 功能：导出散列中间状态：调用底层 ahash export 回调把当前上下文写入请求缓冲，异步时等待完成，成功后供后续导入恢复计算。
// 名称：cryptodev_hash_export
// 地址：0xc0514e70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_hash_export(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  *(undefined4 *)(param_1 + 0x10) = 0;
  iStack_14 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + -0x2c))();
  if ((iStack_14 == -0x10) || ((iStack_14 != 0 && (iStack_14 == -0x73)))) {
    wait_for_completion(param_1 + 0x10);
    iStack_14 = *(int *)(param_1 + 0x1c);
    if ((iStack_14 != 0) && (-1 < _DAT_c0847ac0)) {
      iVar1 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
      uStack_18 = 0x127;
      printk(&DAT_c075f660,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"waitfor");
      iStack_14 = *(int *)(param_1 + 0x1c);
    }
  }
  return iStack_14;
}
