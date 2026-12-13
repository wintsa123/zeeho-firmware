// 功能：功能未能确认；可见对 ip_options_get_alloc、ip_options_get_finish 的调用。
// 名称：ip_options_get
// 地址：0xc0654ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_options_get(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ip_options_get_alloc(param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if (param_4 == 0) {
    uVar2 = ip_options_get_finish(param_1,param_2,iVar1,0);
    return uVar2;
  }
  mmiocpy((void *)(iVar1 + 0x18),param_3,param_4);
  uVar2 = ip_options_get_finish(param_1,param_2,iVar1,param_4);
  return uVar2;
}
