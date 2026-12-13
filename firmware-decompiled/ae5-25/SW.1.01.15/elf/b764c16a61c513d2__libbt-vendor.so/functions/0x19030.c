// 功能：功能未能确认；可见对 RtbAllocate、RtbFree 的调用。
// 名称：RtbCloneBuffer
// 地址：0x19030
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RtbCloneBuffer(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = RtbAllocate(*(undefined4 *)(param_1 + 0x18),0), iVar1 == 0)) {
    return 0;
  }
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    RtbFree();
    iVar1 = 0;
  }
  else {
    memcpy(*(void **)(iVar1 + 0xc),*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  return iVar1;
}
