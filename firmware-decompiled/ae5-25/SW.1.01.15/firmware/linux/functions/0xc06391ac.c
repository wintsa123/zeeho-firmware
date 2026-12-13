// 功能：功能未能确认；可见对 nla_reserve、mmiocpy 的调用。
// 名称：sock_diag_put_filterinfo
// 地址：0xc06391ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_put_filterinfo(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;

  if (param_1 == 0) {
    nla_reserve(param_3,param_4,0,param_4,param_4);
    return 0;
  }
  if (*(int *)(param_2 + 0xb0) != 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 0xb0) + 0xc);
    puVar3 = *(ushort **)(iVar2 + 0x10);
    if (puVar3 != (ushort *)0x0) {
      uVar1 = *puVar3;
      iVar2 = nla_reserve(param_3,param_4,(uint)uVar1 << 3,iVar2,param_4);
      if (iVar2 == 0) {
        return 0xffffffa6;
      }
      mmiocpy((void *)(iVar2 + 4),*(void **)(puVar3 + 2),(uint)uVar1 << 3);
    }
  }
  return 0;
}
