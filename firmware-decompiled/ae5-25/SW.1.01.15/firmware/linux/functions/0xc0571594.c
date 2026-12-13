// 功能：功能未能确认；可见对 gckOS_MemoryBarrier 的调用。
// 名称：gckENTRYQUEUE_Enqueue
// 地址：0xc0571594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckENTRYQUEUE_Enqueue(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x800);
  uVar1 = iVar2 + 1U & 0xff;
  if (*(uint *)(param_2 + 0x804) == uVar1) {
    return 0xffffffeb;
  }
  *(undefined4 *)(param_2 + iVar2 * 8) = param_3;
  *(undefined4 *)(param_2 + iVar2 * 8 + 4) = param_4;
  gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 4),param_2 + 0x800,param_3,param_4,param_4);
  *(uint *)(param_2 + 0x800) = uVar1;
  return 0;
}
