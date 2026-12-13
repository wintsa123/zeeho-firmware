// 功能：功能未能确认；可见对 calloc、__create_ib_request 的调用。
// 名称：nis_remove_entry
// 地址：0x17298
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_remove_entry(const_nis_name __table_name,nis_object *__obj,uint __flags)

{
  nis_result *pnVar1;
  ib_request *__req;
  nis_object *pnVar2;
  nis_error nVar3;

  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    if ((__table_name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__table_name,__flags), __req == (ib_request *)0x0)
       ) {
      pnVar1->status = NIS_BADNAME;
      return pnVar1;
    }
    if (__obj != (nis_object *)0x0) {
      pnVar2 = nis_clone_object(__obj,(nis_object *)0x0);
      (__req->ibr_obj).ibr_obj_val = pnVar2;
      if (pnVar2 == (nis_object *)0x0) {
        nis_free_request(__req);
        pnVar1->status = NIS_NOMEMORY;
        return pnVar1;
      }
      (__req->ibr_obj).ibr_obj_len = 1;
    }
    nVar3 = FUN_0001659c(__req->ibr_name,8,0x17845,__req,0x1779d,pnVar1,0,0);
    if (nVar3 != NIS_SUCCESS) {
      pnVar1->status = nVar3;
    }
    nis_free_request(__req);
  }
  return pnVar1;
}
