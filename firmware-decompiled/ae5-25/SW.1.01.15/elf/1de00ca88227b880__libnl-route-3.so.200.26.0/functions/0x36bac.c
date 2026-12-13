// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// 名称：FUN_00036bac
// 地址：0x36bac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00036bac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;

  if (2 < nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing IPVTI link info\n","lib/route/link/ipvti.c",0x53,
            "ipvti_parse");
    *piVar3 = iVar1;
  }
  iVar1 = nla_parse_nested(auStack_34,6,param_2,&DAT_00071844);
  if ((-1 < iVar1) && (iVar1 = FUN_00036b78(param_1), -1 < iVar1)) {
    puVar4 = *(undefined4 **)(param_1 + 0x37c);
    if (local_30 != 0) {
      uVar2 = nla_get_u32();
      puVar4[5] = puVar4[5] | 1;
      *puVar4 = uVar2;
    }
    if (local_2c != 0) {
      uVar2 = nla_get_u32();
      puVar4[5] = puVar4[5] | 2;
      puVar4[1] = uVar2;
    }
    if (local_28 != 0) {
      uVar2 = nla_get_u32();
      puVar4[5] = puVar4[5] | 4;
      puVar4[2] = uVar2;
    }
    if (local_24 != 0) {
      uVar2 = nla_get_u32();
      puVar4[5] = puVar4[5] | 8;
      puVar4[3] = uVar2;
    }
    iVar1 = 0;
    if (local_20 != 0) {
      uVar2 = nla_get_u32();
      puVar4[5] = puVar4[5] | 0x10;
      iVar1 = 0;
      puVar4[4] = uVar2;
    }
  }
  return iVar1;
}
