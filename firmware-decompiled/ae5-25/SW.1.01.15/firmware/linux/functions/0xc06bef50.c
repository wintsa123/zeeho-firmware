// 功能：注册IPv6 L4协议处理器：独占写inet6_protos[protocol]，冲突返回-EBUSY。
// 名称：inet6_add_protocol
// 地址：0xc06bef50
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_add_protocol(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_c0803248 + param_2 * 4);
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
