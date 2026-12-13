// 功能：功能未能确认；可见对 ns_sprintrrf 的调用。
// 名称：ns_sprintrr
// 地址：0x18b4c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_sprintrr(ns_msg *param_1,ns_rr *param_2,char *param_3,char *param_4,char *param_5,
               size_t param_6)

{
  int iVar1;
  ns_rr *pnVar2;

  pnVar2 = param_2;
  if (param_2->name[0] == '\0') {
    pnVar2 = (ns_rr *)&DAT_0001a290;
  }
  iVar1 = ns_sprintrrf(param_1->_msg,(int)param_1->_eom - (int)param_1->_msg,pnVar2->name,
                       (uint)param_2->rr_class,(uint)param_2->type,param_2->ttl,param_2->rdata,
                       (uint)param_2->rdlength,param_3,param_4,param_5,param_6);
  return iVar1;
}
