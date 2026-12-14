// 功能：替换 mq 指定类的叶子 qdisc：若设备正在运行则先 dev_deactivate，调用 dev_graft_qdisc 安装新 qdisc 并把旧 qdisc 返回给调用者，标记新 qdisc 标志，运行中的设备随后重新 dev_activate。
// 名称：mq_graft
// 地址：0xc063e5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mq_graft(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = **(int **)(param_1 + 0x2c);
  if (param_2 - 1U < *(uint *)(iVar5 + 0x22c)) {
    iVar4 = (param_2 - 1U) * 0x78 + *(int *)(iVar5 + 0x228);
  }
  else {
    iVar4 = 0;
  }
  iVar3 = *(int *)(iVar5 + 0x140);
  iVar2 = iVar3 << 0x1f;
  puVar6 = param_4;
  if (iVar2 < 0) {
    dev_deactivate(iVar5);
    iVar2 = extraout_r2;
    iVar3 = extraout_r3;
  }
  uVar1 = dev_graft_qdisc(iVar4,param_3,iVar2,iVar3,puVar6);
  *param_4 = uVar1;
  if (param_3 != 0) {
    *(uint *)(param_3 + 8) = *(uint *)(param_3 + 8) | 0x50;
  }
  if (*(int *)(iVar5 + 0x140) << 0x1f < 0) {
    dev_activate(iVar5);
    return 0;
  }
  return 0;
}
