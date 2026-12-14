// 功能：getsockopt读取套接字flowlabel信息：把fl的label、目的地址与选项导出到用户in6_flowlabel_req结构。
// 名称：ipv6_flowlabel_opt_get
// 地址：0xc06b9e68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_flowlabel_opt_get(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_18;

  iVar4 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar4 = *(int *)(param_1 + 0x1c8);
  }
  if ((param_3 & 8) != 0) {
    param_2[4] = *(uint *)(iVar4 + 0x44) & 0xffff0f00;
    return 0;
  }
  if ((int)((uint)*(byte *)(iVar4 + 0x3e) << 0x1d) < 0) {
    param_2[4] = *(undefined4 *)(iVar4 + 0x28);
    return 0;
  }
  uVar2 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  piVar6 = *(int **)(iVar4 + 0x58);
  uStack_18 = param_4;
  if (piVar6 != (int *)0x0) {
    do {
      if (*(uint *)(piVar6[1] + 4) == (*(uint *)(iVar4 + 0x28) & 0xffff0f00)) {
        uVar2 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
        param_2[4] = *(undefined4 *)(piVar6[1] + 4);
        iVar4 = piVar6[1];
        uVar1 = *(undefined4 *)(iVar4 + 0x10);
        uVar3 = *(undefined4 *)(iVar4 + 0x14);
        uVar5 = *(undefined4 *)(iVar4 + 0x18);
        *param_2 = *(undefined4 *)(iVar4 + 0xc);
        param_2[1] = uVar1;
        param_2[2] = uVar3;
        param_2[3] = uVar5;
        *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(piVar6[1] + 0x2c);
        *(short *)(param_2 + 6) = (short)((*(int *)(piVar6[1] + 0x38) + 30000U) / 100);
        uVar2 = *(uint *)(piVar6[1] + 0x20);
        *(short *)((int)param_2 + 0x1a) = (short)(uVar2 / 100);
        __local_bh_enable_ip(0xc06b9ec2,0x200,uVar2 * 0x51eb851f);
        __local_bh_enable_ip(0xc06b9ec2,0x200);
        return 0;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  __local_bh_enable_ip(0xc06b9f44,0x200);
  return 0xfffffffe;
}
