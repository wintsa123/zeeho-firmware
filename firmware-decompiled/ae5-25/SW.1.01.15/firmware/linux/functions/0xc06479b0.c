// 功能：功能未能确认；可见对 __task_pid_nr_ns、_cond_resched 的调用。
// 名称：netlink_autobind
// 地址：0xc06479b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_autobind(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined4 uStack_20;

  iVar2 = DAT_c0801960;
  iVar7 = *(int *)(param_1 + 0x14);
  bVar1 = *(byte *)(iVar7 + 0xe1);
  uStack_20 = param_4;
  lVar8 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc),4,0);
  iVar5 = (int)lVar8;
  iVar6 = -0x1000;
  do {
    while( true ) {
      _cond_resched((int)lVar8,(int)((ulonglong)lVar8 >> 0x20));
      iVar3 = __netlink_lookup_constprop_0((uint)bVar1 * 0x8c + iVar2,iVar5);
      if (iVar3 == 0) break;
      if (iVar6 == -0x1000) {
        uVar4 = prandom_u32();
        lVar8 = (ulonglong)uVar4 * 0x7ffff000;
        iVar6 = (int)((ulonglong)lVar8 >> 0x20) + -0x80000000;
      }
      else {
        lVar8 = CONCAT44(iVar5,iVar7);
        if (-0x1002 < iVar6) {
          iVar6 = -0x1001;
          lVar8 = CONCAT44(iVar5,iVar7);
        }
      }
      iVar5 = iVar6;
      iVar6 = iVar6 + -1;
    }
    lVar8 = netlink_insert();
    iVar3 = (int)lVar8;
  } while (iVar3 == -0x62);
  if (iVar3 == -0x10) {
    iVar3 = 0;
  }
  return iVar3;
}
