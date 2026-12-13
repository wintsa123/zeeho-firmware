// 功能：功能未能确认；可见函数指针操作。
// 名称：xfrm_default_advmss
// 地址：0xc0689b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_default_advmss(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)((*(uint *)(iVar1 + 0x14) & 0xfffffffc) + 0x1c) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0689ba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 0x10) + 0x10))(iVar1);
    return;
  }
  return;
}
