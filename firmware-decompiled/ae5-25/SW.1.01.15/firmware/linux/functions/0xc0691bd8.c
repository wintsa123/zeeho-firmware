// 功能：构建 aevent。
// 名称：build_aevent
// 地址：0xc0691bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int build_aevent(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uStack_1c;

  if (((*(int *)(param_1 + 0x58) != 0) ||
      (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x40)) ||
     (piVar1 = (int *)__nlmsg_put(param_1,param_3[2],param_3[1],0x1e,0x30,0), piVar1 == (int *)0x0))
  {
    return -0x5a;
  }
  iVar2 = *(int *)(param_2 + 0x20);
  iVar3 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x28);
  piVar1[4] = *(int *)(param_2 + 0x1c);
  piVar1[5] = iVar2;
  piVar1[6] = iVar3;
  piVar1[7] = iVar5;
  piVar1[8] = *(int *)(param_2 + 0x2c);
  *(undefined2 *)(piVar1 + 9) = *(undefined2 *)(param_2 + 0x9a);
  *(undefined1 *)((int)piVar1 + 0x26) = *(undefined1 *)(param_2 + 0x30);
  iVar2 = *(int *)(param_2 + 0xa0);
  iVar3 = *(int *)(param_2 + 0xa4);
  iVar5 = *(int *)(param_2 + 0xa8);
  piVar1[10] = *(int *)(param_2 + 0x9c);
  piVar1[0xb] = iVar2;
  piVar1[0xc] = iVar3;
  piVar1[0xd] = iVar5;
  piVar1[0xf] = *(int *)(param_2 + 0x90);
  piVar1[0xe] = *param_3;
  if (*(int **)(param_2 + 0x128) == (int *)0x0) {
    iVar2 = nla_put(param_1,10,0xc,param_2 + 0x11c);
  }
  else {
    iVar2 = nla_put(param_1,0x17,(**(int **)(param_2 + 0x128) + 6) * 4);
  }
  if ((iVar2 == 0) && (iVar2 = nla_put_64bit(param_1,9,0x20,param_2 + 0x170,0x1b), iVar2 == 0)) {
    iVar2 = piVar1[0xe];
    if (iVar2 << 0x1f < 0) {
      uStack_1c = *(uint *)(param_2 + 0x148);
      iVar2 = nla_put(param_1,0xb,4,&uStack_1c);
      if (iVar2 != 0) goto LAB_c0691c78;
      iVar2 = piVar1[0xe];
    }
    if (iVar2 << 0x1c < 0) {
      uStack_1c = (uint)(*(int *)(param_2 + 0x144) * 10) / 100;
      iVar2 = nla_put(param_1,0xc,4,&uStack_1c);
      if (iVar2 != 0) goto LAB_c0691c78;
    }
    if ((*(int *)(param_2 + 0x6c) == 0 && *(int *)(param_2 + 0x70) == 0) ||
       (iVar2 = nla_put(param_1,0x15,8,param_2 + 0x6c), iVar2 == 0)) {
      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
      return 0;
    }
  }
LAB_c0691c78:
  piVar4 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar4) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar4 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar4);
  return iVar2;
}
