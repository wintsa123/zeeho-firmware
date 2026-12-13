// 功能：功能未能确认；可见对 ns_capable、sget_userns 的调用。
// 名称：sget
// 地址：0xc0494730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sget(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_4 & 0x4400000) == 0) && (iVar1 = ns_capable(&DAT_c0808774,0x15), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = sget_userns(param_1,param_2,param_3,param_4,&DAT_c0808774,param_5);
  return uVar2;
}
