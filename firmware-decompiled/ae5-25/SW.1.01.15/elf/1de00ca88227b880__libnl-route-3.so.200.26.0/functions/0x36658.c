// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// 名称：FUN_00036658
// 地址：0x36658
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00036658(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined1 auStack_24 [4];
  int local_20;

  if (2 < nl_debug) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing IPVLAN link info\n","lib/route/link/ipvlan.c",0x4a,
            "ipvlan_parse");
    *piVar3 = iVar2;
  }
  iVar2 = nla_parse_nested(auStack_24,2,param_2,&DAT_000717fc);
  if (((-1 < iVar2) && (iVar2 = FUN_00036628(param_1), -1 < iVar2)) && (iVar2 = 0, local_20 != 0)) {
    puVar4 = *(undefined2 **)(param_1 + 0x37c);
    uVar1 = nla_get_u16();
    *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) | 1;
    iVar2 = 0;
    *puVar4 = uVar1;
  }
  return iVar2;
}
