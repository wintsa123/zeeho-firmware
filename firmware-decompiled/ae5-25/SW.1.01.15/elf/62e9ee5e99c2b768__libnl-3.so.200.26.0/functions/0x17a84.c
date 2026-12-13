// 功能：功能未能确认；可见对 __errno_location、nlmsg_datalen 的调用。
// 名称：nla_put_nested
// 地址：0x17a84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_nested(void *param_1,int param_2,void *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <> %d: adding msg %p as nested attribute\n",
            "lib/attr.c",0x378,"nla_put_nested",param_1,param_2,param_3);
    *piVar1 = iVar4;
  }
  uVar2 = nlmsg_datalen(*(undefined4 *)((int)param_3 + 0x2c));
  uVar3 = nlmsg_data(*(undefined4 *)((int)param_3 + 0x2c));
  nla_put(param_1,param_2,uVar2,uVar3);
  return;
}
