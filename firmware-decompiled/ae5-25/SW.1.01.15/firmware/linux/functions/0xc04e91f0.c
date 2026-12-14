// 功能：销毁 overlayfs 超级块私有数据：dput workdir，mntput upper 挂载，循环 mntput 所有 lower 挂载，释放 mount/路径数组与字符串，释放凭证引用并 kfree ovl_fs。
// 名称：ovl_put_super
// 地址：0xc04e91f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_put_super(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(param_1 + 600);
  dput(puVar5[3]);
  mntput(*puVar5);
  if (puVar5[1] != 0) {
    uVar4 = 0;
    do {
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      mntput(*(undefined4 *)(puVar5[2] + iVar3));
    } while (uVar4 < (uint)puVar5[1]);
  }
  kfree(puVar5[2]);
  kfree(puVar5[5]);
  kfree(puVar5[6]);
  kfree(puVar5[7]);
  piVar2 = (int *)puVar5[9];
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_cred();
    kfree(puVar5);
    return;
  }
  kfree(puVar5,extraout_r1,0,param_4);
  return;
}
