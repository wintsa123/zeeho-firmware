// 功能：功能未能确认；可见对 nl_rtgen_request、nlmsg_alloc_simple 的调用。
// 名称：FUN_00040d50
// 地址：0x40d50
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_00040d50(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = nl_rtgen_request(param_2,0x1e,0,0x300);
    return uVar3;
  }
  if (*(int *)(param_1 + 0xc) == 7) {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20 = 7;
    iVar1 = nlmsg_alloc_simple(0x1e,0x301);
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
    iVar2 = nlmsg_append(iVar1,&local_20,0x10,4);
    if (iVar2 < 0) {
      uVar3 = 0xfffffff7;
    }
    else {
      uVar3 = nl_send_auto(param_2,iVar1);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
    nlmsg_free(iVar1);
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}
