// 功能：注册IP隧道封装类型：校验type/sport/dport组合后在encap数组登记ops，冲突返回-EBUSY。
// 名称：ip_tunnel_encap_add_ops
// 地址：0xc0683934
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_encap_add_ops(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  if (7 < param_2) {
    return -0x22;
  }
  piVar3 = (int *)(&DAT_c0802e38 + param_2 * 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar2 = false;
    if (iVar4 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar3 = param_1;
      }
    }
  } while (bVar2);
  return -(uint)(iVar4 != 0);
}
