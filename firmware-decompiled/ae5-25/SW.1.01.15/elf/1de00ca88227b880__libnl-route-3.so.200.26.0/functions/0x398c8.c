// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// 名称：FUN_000398c8
// 地址：0x398c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000398c8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;

  puVar3 = *(undefined4 **)(param_2 + 0x37c);
  iVar1 = nla_nest_start(param_1,2);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if ((int)(puVar3[1] << 0x1f) < 0) {
    local_14 = *puVar3;
    iVar2 = nla_put(param_1,1,4,&local_14);
    if (iVar2 < 0) {
      return 0;
    }
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
