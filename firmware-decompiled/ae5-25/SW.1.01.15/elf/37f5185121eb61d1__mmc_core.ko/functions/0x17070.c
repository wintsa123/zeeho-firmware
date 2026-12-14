// 功能：实现 mmc_sdio_pre_suspend：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1dc、0x2dc、0x2f8。
// 名称：mmc_sdio_pre_suspend
// 地址：0x17070
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_sdio_pre_suspend(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(*(int *)(param_1 + 0x1dc) + 0x2dc);
  if (iVar1 != 0) {
    iVar4 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x1dc) + 0x2f8);
    do {
      piVar3 = piVar2 + 1;
      iVar5 = *piVar2;
      iVar4 = iVar4 + 1;
      if (iVar5 != 0) {
        while (((piVar2 = piVar3, -1 < *(int *)(iVar5 + 0x15c) << 0x1f ||
                (*(int *)(iVar5 + 0x4c) == 0)) ||
               ((iVar5 = *(int *)(*(int *)(iVar5 + 0x4c) + 0x38), iVar5 != 0 &&
                ((*(int *)(iVar5 + 8) != 0 && (*(int *)(iVar5 + 0xc) != 0))))))) {
          do {
            if (iVar1 == iVar4) {
              return 0;
            }
            piVar3 = piVar2 + 1;
            iVar5 = *piVar2;
            iVar4 = iVar4 + 1;
            piVar2 = piVar3;
          } while (iVar5 == 0);
        }
        return 0xffffffda;
      }
      piVar2 = piVar3;
    } while (iVar1 != iVar4);
  }
  return 0;
}
