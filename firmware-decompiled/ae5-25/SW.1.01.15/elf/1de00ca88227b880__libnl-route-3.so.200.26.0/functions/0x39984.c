// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// 名称：FUN_00039984
// 地址：0x39984
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00039984(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_20 [4];
  int local_1c;

  if (2 < nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing PPP link info\n","lib/route/link/ppp.c",0x43,
            "ppp_parse");
    *piVar3 = iVar1;
  }
  iVar1 = nla_parse_nested(auStack_20,1,param_2,&DAT_000719c8);
  if (((-1 < iVar1) && (iVar1 = FUN_00039954(param_1), -1 < iVar1)) && (iVar1 = 0, local_1c != 0)) {
    puVar4 = *(undefined4 **)(param_1 + 0x37c);
    uVar2 = nla_get_s32();
    puVar4[1] = puVar4[1] | 1;
    iVar1 = 0;
    *puVar4 = uVar2;
  }
  return iVar1;
}
