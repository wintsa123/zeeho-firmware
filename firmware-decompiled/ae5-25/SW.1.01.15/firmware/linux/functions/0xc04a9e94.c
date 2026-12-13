// 功能：功能未能确认；可见对 current_time、inc_nlink 的调用。
// 名称：simple_link
// 地址：0xc04a9e94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_link(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0x28);
  current_time(&uStack_20,iVar1);
  *(undefined4 *)(param_2 + 0x40) = uStack_20;
  *(undefined4 *)(param_2 + 0x44) = uStack_1c;
  *(undefined4 *)(param_2 + 0x48) = uStack_20;
  *(undefined4 *)(param_2 + 0x4c) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x48) = uStack_20;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_1c;
  inc_nlink(iVar1);
  ihold(iVar1);
  if (param_3 != 0) {
    lockref_get(param_3 + 0x54);
  }
  d_instantiate(param_3,iVar1);
  return 0;
}
