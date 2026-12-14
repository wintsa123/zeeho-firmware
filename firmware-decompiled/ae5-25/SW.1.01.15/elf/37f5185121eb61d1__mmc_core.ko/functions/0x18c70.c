// 功能：实现 sdio_free_common_cis：清理、释放相关资源或注销对象；调用 kfree，包含循环遍历，读写参数对象字段。
// 名称：sdio_free_common_cis
// 地址：0x18c70
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_free_common_cis(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 800);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 800) = 0;
  return;
}
