// 功能：功能未能确认；可见对 ns_capable、HintPreloadData 的调用。
// 名称：mntns_install
// 地址：0xc04a7be4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mntns_install(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iStack_20;
  int *piStack_1c;

  piVar5 = *(int **)(*(int *)(((uint)&iStack_20 & 0xffffe000) + 0xc) + 0x32c);
  iVar2 = ns_capable(*(undefined4 *)(param_2 + 0x18),0x15);
  if (((iVar2 == 0) || (iVar2 = ns_capable(&DAT_c0808774,0x12), iVar2 == 0)) ||
     (iVar2 = ns_capable(&DAT_c0808774,0x15), iVar2 == 0)) {
    uVar3 = 0xffffffff;
  }
  else if (*piVar5 == 1) {
    piVar4 = (int *)(param_2 + -4);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    put_mnt_ns(*(undefined4 *)(param_1 + 0xc));
    *(int **)(param_1 + 0xc) = piVar4;
    iStack_20 = *(int *)(param_2 + 0xc) + 0x10;
    piStack_1c = *(int **)(*(int *)(param_2 + 0xc) + 0x10);
    path_get(&iStack_20);
    do {
      if (-1 < *piStack_1c << 0xf) break;
      iVar2 = follow_down_one(&iStack_20);
    } while (iVar2 != 0);
    set_fs_pwd(piVar5,&iStack_20);
    set_fs_root(piVar5,&iStack_20);
    path_put(&iStack_20);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
