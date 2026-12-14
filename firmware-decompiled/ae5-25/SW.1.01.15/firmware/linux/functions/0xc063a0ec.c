// 功能：从 reuseport 组中选择目标 socket：无 BPF 程序或未提取哈希时按 hash 取模选槽；有 BPF 时克隆 skb 并调整 data 指针后调用 prog 的 bpf_func 得到索引，再恢复 skb 并返回对应 socket。
// 名称：reuseport_select_sock
// 地址：0xc063a0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 reuseport_select_sock(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 0x1bc);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  uVar3 = (uint)*(ushort *)(iVar4 + 10);
  if (uVar3 == 0) {
    return 0;
  }
  if (iVar5 == 0 || param_3 == 0) {
    return *(undefined4 *)(iVar4 + ((int)((ulonglong)uVar3 * (ulonglong)param_2 >> 0x20) + 4) * 4);
  }
  if (*(int *)(param_3 + 0xb0) == 1) {
    iVar6 = 0;
  }
  else {
    param_3 = skb_clone(param_3,0x2080020);
    if (param_3 == 0) {
      return 0;
    }
    iVar6 = param_3;
  }
  uVar2 = *(uint *)(param_3 + 0x54);
  if (param_4 <= uVar2) {
    if (uVar2 - *(int *)(param_3 + 0x58) < param_4) {
      iVar1 = __pskb_pull_tail(param_3,(*(int *)(param_3 + 0x58) + param_4) - uVar2);
      if (iVar1 == 0) goto LAB_c063a11e;
      uVar2 = *(uint *)(param_3 + 0x54);
    }
    *(uint *)(param_3 + 0x54) = uVar2 - param_4;
    iVar1 = *(int *)(param_3 + 0xa8) + param_4;
    *(int *)(param_3 + 0xa8) = iVar1;
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(iVar5 + 2) << 0x1d) < 0) {
        uStack_34 = *(undefined4 *)(param_3 + 0x20);
        uStack_30 = *(undefined4 *)(param_3 + 0x24);
        uStack_2c = *(undefined4 *)(param_3 + 0x28);
        uStack_28 = *(undefined4 *)(param_3 + 0x2c);
        uStack_24 = *(undefined4 *)(param_3 + 0x30);
        __memzero((undefined4 *)(param_3 + 0x20),0x14);
      }
      uVar2 = (**(code **)(iVar5 + 0x14))(param_3,iVar5 + 0x18);
      if ((int)((uint)*(byte *)(iVar5 + 2) << 0x1d) < 0) {
        *(undefined4 *)(param_3 + 0x20) = uStack_34;
        *(undefined4 *)(param_3 + 0x24) = uStack_30;
        *(undefined4 *)(param_3 + 0x28) = uStack_2c;
        *(undefined4 *)(param_3 + 0x30) = uStack_24;
        *(undefined4 *)(param_3 + 0x2c) = uStack_28;
      }
      *(uint *)(param_3 + 0xa8) = *(int *)(param_3 + 0xa8) - param_4;
      *(uint *)(param_3 + 0x54) = *(int *)(param_3 + 0x54) + param_4;
      consume_skb(iVar6);
      if (uVar2 < uVar3) {
        return *(undefined4 *)(iVar4 + (uVar2 + 4) * 4);
      }
      return 0;
    }
  }
LAB_c063a11e:
  kfree_skb(iVar6);
  return 0;
}
