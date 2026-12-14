// 功能：在设备上删除任播地址：校验并摘除 anycast 项、离开 solicitation 组并释放。
// 名称：__ipv6_dev_ac_dec
// 地址：0xc0698958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ipv6_dev_ac_dec(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_98 [128];

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/anycast.c",0x130);
    dump_stack();
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int **)(param_1 + 0x70) == (int *)0x0) {
LAB_c0698a1c:
    __local_bh_enable_ip(0xc0698a1c,0x200);
    uVar3 = 0xfffffffe;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x70);
    piVar6 = (int *)0x0;
    while (piVar5 = piVar4,
          ((*param_2 != *piVar5 || param_2[1] != piVar5[1]) || param_2[2] != piVar5[2]) ||
          piVar5[3] != param_2[3]) {
      if ((int *)piVar5[6] == (int *)0x0) goto LAB_c0698a1c;
      piVar4 = (int *)piVar5[6];
      piVar6 = piVar5;
    }
    iVar2 = piVar5[7];
    piVar5[7] = iVar2 + -1;
    if (0 < iVar2 + -1) {
      __local_bh_enable_ip(0xc0698a08,0x200);
      return 0;
    }
    if (piVar6 == (int *)0x0) {
      *(int *)(param_1 + 0x70) = piVar5[6];
    }
    else {
      piVar6[6] = piVar5[6];
    }
    __local_bh_enable_ip(0xc06989c8,0x200);
    addrconf_leave_solict(param_1,piVar5);
    piVar4 = (int *)(piVar5[5] + 0x40);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    ip6_del_rt(piVar5[5]);
    aca_put(piVar5);
    uVar3 = 0;
  }
  return uVar3;
}
