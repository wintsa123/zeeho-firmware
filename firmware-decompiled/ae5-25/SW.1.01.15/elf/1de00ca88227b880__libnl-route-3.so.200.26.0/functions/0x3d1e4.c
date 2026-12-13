// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// 名称：FUN_0003d1e4
// 地址：0x3d1e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003d1e4(int param_1,undefined4 param_2)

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
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing VRF link info","lib/route/link/vrf.c",0x4e,
            "vrf_parse");
    *piVar3 = iVar1;
  }
  iVar1 = nla_parse_nested(auStack_20,1,param_2,&DAT_00071bdc);
  if (((-1 < iVar1) && (iVar1 = FUN_0003d1b4(param_1), -1 < iVar1)) && (iVar1 = 0, local_1c != 0)) {
    puVar4 = *(undefined4 **)(param_1 + 0x37c);
    uVar2 = nla_get_u32();
    puVar4[1] = puVar4[1] | 1;
    iVar1 = 0;
    *puVar4 = uVar2;
  }
  return iVar1;
}
