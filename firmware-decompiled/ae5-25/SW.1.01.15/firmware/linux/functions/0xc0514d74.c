// 功能：向摘要上下文追加数据：设置请求的输入指针与长度并调用 ahash update 回调，返回 -EINPROGRESS 或 -EBUSY 时用完成量等待异步结果。
// 名称：cryptodev_hash_update
// 地址：0xc0514d74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_hash_update(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  iStack_14 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + -0x3c))();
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
