// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_0004040c、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing XFRMI link info "，并访问全局量 DAT_00071d00，根据条件分支处理。
// 名称：FUN_00040440
// 地址：0x40440
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00040440(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;

  if (2 < nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing XFRMI link info\n","lib/route/link/xfrmi.c",0x4c,
            "xfrmi_parse");
    *piVar3 = iVar1;
  }
  iVar1 = nla_parse_nested(auStack_24,2,param_2,&DAT_00071d00);
  if ((-1 < iVar1) && (iVar1 = FUN_0004040c(param_1), -1 < iVar1)) {
    puVar4 = *(undefined4 **)(param_1 + 0x37c);
    if (local_20 != 0) {
      uVar2 = nla_get_u32();
      puVar4[2] = puVar4[2] | 1;
      *puVar4 = uVar2;
    }
    iVar1 = 0;
    if (local_1c != 0) {
      uVar2 = nla_get_u32();
      puVar4[2] = puVar4[2] | 2;
      iVar1 = 0;
      puVar4[1] = uVar2;
    }
  }
  return iVar1;
}
