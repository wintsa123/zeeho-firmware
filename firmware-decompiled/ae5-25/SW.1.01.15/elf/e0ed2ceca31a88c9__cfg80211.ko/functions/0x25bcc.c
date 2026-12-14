// 功能：实现 cfg80211_rdev_free_coalesce：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_rdev_free_coalesce
// 地址：0x25bcc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_rdev_free_coalesce(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x114);
  if (piVar5 != (int *)0x0) {
    if (0 < piVar5[1]) {
      iVar4 = 0;
      do {
        iVar3 = *piVar5 + iVar4 * 0x10;
        if (0 < *(int *)(iVar3 + 0xc)) {
          iVar2 = 0;
          do {
            iVar1 = iVar2 * 0x10;
            iVar2 = iVar2 + 1;
            kfree(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1));
          } while (iVar2 < *(int *)(iVar3 + 0xc));
        }
        iVar4 = iVar4 + 1;
        kfree(*(undefined4 *)(iVar3 + 8));
      } while (iVar4 < piVar5[1]);
    }
    kfree(*piVar5);
    kfree(piVar5);
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  return;
}
