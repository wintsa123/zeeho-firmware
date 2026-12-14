// 功能：导入散列中间状态：检查算法支持能力后调用 ahash import 回调恢复上下文，异步时等待完成并返回导入结果。
// 名称：cryptodev_hash_import
// 地址：0xc0514ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_hash_import(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_18;
  int iStack_14;

  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0x10);
  if (*piVar1 << 0x1f < 0) {
    iStack_14 = -0x7e;
  }
  else {
    iStack_14 = (*(code *)piVar1[-10])();
    if ((iStack_14 == -0x10) || ((iStack_14 != 0 && (iStack_14 == -0x73)))) {
      wait_for_completion(param_1 + 0x10);
      iStack_14 = *(int *)(param_1 + 0x1c);
      if ((iStack_14 != 0) && (-1 < _DAT_c0847ac0)) {
        iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
        uStack_18 = 0x127;
        printk(&DAT_c075f660,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"waitfor");
        iStack_14 = *(int *)(param_1 + 0x1c);
      }
    }
  }
  return iStack_14;
}
