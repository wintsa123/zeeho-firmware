// 功能：功能未能确认；可见对 get_acl、posix_acl_to_xattr 的调用。
// 名称：posix_acl_xattr_get
// 地址：0xc04c2244
// 组件：Linux
// 反编译器：Ghidra 12.2

uint posix_acl_xattr_get(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                        undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;

  if ((*(int *)(*(int *)(param_3 + 0xe) + 0x34) << 0xf < 0) && ((*param_3 & 0xf000) != 0xa000)) {
    uVar2 = get_acl(param_3,*(undefined4 *)(param_1 + 8));
    if (uVar2 < 0xfffff001) {
      if (uVar2 == 0) {
        uVar2 = 0xffffffc3;
      }
      else {
        uVar5 = posix_acl_to_xattr(&DAT_c0808774,uVar2,param_5,param_6);
        piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
        uVar2 = (uint)uVar5;
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar4 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          call_rcu_sched(piVar3 + 1,4);
          return uVar2;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
