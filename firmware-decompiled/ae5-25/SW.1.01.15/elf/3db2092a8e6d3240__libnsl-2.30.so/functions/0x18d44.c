// 功能：功能未能确认；可见对 calloc、nis_clone_object 的调用。
// 名称：nis_remove
// 地址：0x18d44
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_remove(const_nis_name name,nis_object *obj)

{
  nis_result *pnVar1;
  nis_error nVar2;
  const_nis_name local_1c;
  undefined4 local_18;
  nis_object *local_14;

  pnVar1 = calloc(1,0x24);
  if (pnVar1 != (nis_result *)0x0) {
    local_1c = name;
    if (obj == (nis_object *)0x0) {
      local_18 = 0;
      local_14 = (nis_object *)0x0;
    }
    else {
      local_18 = 1;
      local_14 = nis_clone_object(obj,(nis_object *)0x0);
    }
    nVar2 = FUN_0001659c(name,4,&LAB_00017810_1,&local_1c,0x1779d,pnVar1,0x20,0);
    if (nVar2 != NIS_SUCCESS) {
      pnVar1->status = nVar2;
    }
    nis_destroy_object(local_14);
  }
  return pnVar1;
}
