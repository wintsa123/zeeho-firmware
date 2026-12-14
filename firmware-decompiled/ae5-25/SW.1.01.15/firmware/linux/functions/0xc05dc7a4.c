// 功能：USB 以太网发送入口：检查连接状态与发送队列，将 skb 挂入待发队列并封装为 USB 请求批量提交，统计发送计数并在必要时唤醒发送队列。
// 名称：eth_start_xmit
// 地址：0xc05dc7a4
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong eth_start_xmit(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint in_cpsr;
  undefined8 uVar15;

  disableIRQinterrupts();
  iVar5 = *(int *)(param_2 + 0x480);
  if (iVar5 == 0) {
    bVar14 = true;
    uVar2 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(iVar5 + 0x70);
    uVar2 = (uint)*(ushort *)(iVar5 + 0x7a);
    bVar14 = iVar9 == 0;
  }
  if (param_1 == 0) {
    bVar14 = false;
  }
  bVar13 = false;
  bVar14 = !bVar14;
  bVar11 = true;
  bVar12 = false;
  if (!bVar14) {
LAB_c05dc8f8:
    __dev_kfree_skb_any(param_1,1);
    return (ulonglong)extraout_r1 << 0x20;
  }
  if (param_1 != 0) {
    bVar11 = (uVar2 & 2) != 0;
    bVar13 = (int)(uVar2 << 0x1f) < 0;
    bVar14 = uVar2 << 0x1f == 0;
    if (!bVar13) {
      puVar4 = *(uint **)(param_1 + 0xa8);
      bVar11 = (*puVar4 & 2) != 0;
      iVar5 = *puVar4 << 0x1f;
      bVar14 = iVar5 == 0;
      bVar13 = false;
      if (iVar5 < 0) {
        uVar7 = (uint)(ushort)((ushort)*puVar4 & *(ushort *)((int)puVar4 + 2) & (ushort)puVar4[1]);
        bVar11 = 0xfffe < uVar7;
        bVar12 = SBORROW4(uVar7,0xffff);
        if (uVar7 == 0xffff) {
          uVar7 = 8;
        }
        else {
          uVar7 = 2;
        }
        bVar13 = false;
        bVar14 = false;
        if ((uVar2 & uVar7) == 0) goto LAB_c05dc8f8;
      }
    }
  }
  uVar2 = (uint)(byte)(bVar13 << 4 | bVar14 << 3 | bVar11 << 2 | bVar12 << 1 |
                      (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
  disableIRQinterrupts();
  iVar5 = param_2 + 0x48c;
  if (iVar5 == *(int *)(param_2 + 0x48c)) {
    uVar1 = 0x10;
    goto LAB_c05dc8ce;
  }
  piVar8 = *(int **)(param_2 + 0x48c);
  iVar3 = *piVar8;
  piVar6 = (int *)piVar8[1];
  *(int **)(iVar3 + 4) = piVar6;
  *piVar6 = iVar3;
  *piVar8 = 0x100;
  piVar8[1] = 0x200;
  if (iVar5 == *(int *)(param_2 + 0x48c)) {
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_2 + 0x228) + 0x40) = *(uint *)(*(int *)(param_2 + 0x228) + 0x40) | 1;
    if (*(int *)(param_2 + 0x4b4) != 0) goto LAB_c05dc822;
LAB_c05dc842:
    iVar3 = *(int *)(param_1 + 0xa8);
    iVar10 = *(int *)(param_1 + 0x54);
    piVar8[-2] = -0x3fa2209f;
    piVar8[-1] = param_1;
    piVar8[-9] = iVar3;
    iVar3 = *(int *)(param_2 + 0x480);
    if ((iVar3 == 0) || (uVar2 = (uint)*(byte *)(iVar3 + 0x80), uVar2 == 0)) {
      uVar2 = 1;
    }
    else if (iVar10 == *(int *)(iVar3 + 0x88)) {
      __aeabi_idivmod(iVar10,*(undefined2 *)(iVar9 + 0x1a));
      uVar2 = (uint)(extraout_r1_00 != 0);
    }
    uVar2 = *(byte *)((int)piVar8 + -10) & 0xfffffffd | (uVar2 & 1) << 1;
    *(char *)((int)piVar8 + -10) = (char)uVar2;
    if ((((int)(uVar2 << 0x1e) < 0) && (*(char *)(param_2 + 0x4d0) == '\0')) &&
       (__aeabi_idivmod(iVar10,*(undefined2 *)(iVar9 + 0x1a)), extraout_r1_01 == 0)) {
      iVar10 = iVar10 + 1;
    }
    piVar8[-8] = iVar10;
    iVar9 = usb_ep_queue(iVar9,piVar8 + -9,0x2080020);
    if (iVar9 == 0) {
      if (*(int *)(*(int *)(param_2 + 0x228) + 0x3c) != -30000) {
        *(undefined4 *)(*(int *)(param_2 + 0x228) + 0x3c) = 0xffff8ad0;
      }
      piVar6 = (int *)(param_2 + 0x49c);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar14 = (bool)hasExclusiveAccess(piVar6);
        if (bVar14) {
          *piVar6 = *piVar6 + 1;
        }
        uVar1 = 0;
        uVar2 = 0;
      } while (!bVar14);
LAB_c05dc8ce:
      return CONCAT44(uVar2,uVar1);
    }
    printk(&DAT_c07786ec,*(undefined4 *)(param_2 + 0x484),iVar9);
    __dev_kfree_skb_any(param_1,1);
    uVar2 = extraout_r1_02;
  }
  else {
    if (*(int *)(param_2 + 0x4b4) == 0) goto LAB_c05dc842;
LAB_c05dc822:
    disableIRQinterrupts();
    if (*(int *)(param_2 + 0x480) != 0) {
      uVar15 = (**(code **)(param_2 + 0x4b4))(*(int *)(param_2 + 0x480),param_1);
      uVar2 = (uint)((ulonglong)uVar15 >> 0x20);
      param_1 = (int)uVar15;
    }
    if (param_1 != 0) goto LAB_c05dc842;
    if ((*(int *)(param_2 + 0x480) != 0) && (*(char *)(*(int *)(param_2 + 0x480) + 0x8c) != '\0'))
    goto LAB_c05dc968;
  }
  *(int *)(*(int *)(param_2 + 0x484) + 0xe4) = *(int *)(*(int *)(param_2 + 0x484) + 0xe4) + 1;
LAB_c05dc968:
  disableIRQinterrupts();
  if (iVar5 == *(int *)(param_2 + 0x48c)) {
    uVar2 = *(uint *)(param_2 + 0x228);
    disableIRQinterrupts();
    *(uint *)(uVar2 + 0x40) = *(uint *)(uVar2 + 0x40) & 0xfffffffe;
  }
  iVar9 = *(int *)(param_2 + 0x48c);
  *(int **)(iVar9 + 4) = piVar8;
  *piVar8 = iVar9;
  piVar8[1] = iVar5;
  *(int **)(param_2 + 0x48c) = piVar8;
  return (ulonglong)uVar2 << 0x20;
}
