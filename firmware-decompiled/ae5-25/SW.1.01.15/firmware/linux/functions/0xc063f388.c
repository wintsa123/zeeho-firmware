// 功能：处理 RTM_GETTCLASS 转储请求：校验请求长度、按 ifindex 查设备并取引用，依次转储设备根 qdisc 与 ingress qdisc 的类表，更新 dump 计数后释放设备引用，返回 skb 长度。
// 名称：tc_dump_tclass
// 地址：0xc063f388
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_dump_tclass(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;

  piVar3 = *(int **)(param_2 + 4);
  if ((*piVar3 - 0x10U < 0x14) || (iVar1 = dev_get_by_index(&DAT_c082e2c8,piVar3[5]), iVar1 == 0)) {
    return 0;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  uStack_1c = 0;
  iVar2 = tc_dump_tclass_root(*(undefined4 *)(iVar1 + 0x234),param_1,piVar3 + 4,param_2,&uStack_1c,
                              uVar4);
  if ((-1 < iVar2) && (*(int *)(iVar1 + 0x1f8) != 0)) {
    tc_dump_tclass_root(*(undefined4 *)(*(int *)(iVar1 + 0x1f8) + 8),param_1,piVar3 + 4,param_2,
                        &uStack_1c,uVar4);
  }
  *(undefined4 *)(param_2 + 0x28) = uStack_1c;
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
  return *(undefined4 *)(param_1 + 0x54);
}
