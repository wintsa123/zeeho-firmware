// 功能：复制 thread。
// 名称：copy_thread
// 地址：0xc040e6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 copy_thread(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  void *__dest;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_a0 [128];

  iVar2 = *(int *)(param_4 + 4);
  __memzero(iVar2 + 0x18,0x30);
  __dest = (void *)(iVar2 + 0x1fb0);
  if ((*(uint *)(param_4 + 0xc) & 0x200000) == 0) {
    mmiocpy(__dest,(void *)(~(~((uint)(auStack_a0 + 0x80) >> 0xd) << 0xd) - 0x4f),0x48);
    *(undefined4 *)(iVar2 + 0x1fb0) = 0;
    if (param_2 != 0) {
      *(int *)(iVar2 + 0x1fe4) = param_2;
    }
  }
  else {
    __memzero(__dest,0x48);
    *(undefined4 *)(iVar2 + 0x18) = param_3;
    *(int *)(iVar2 + 0x1c) = param_2;
    *(undefined4 *)(iVar2 + 0x1ff0) = 0x13;
  }
  *(void **)(iVar2 + 0x38) = __dest;
  *(undefined4 *)(iVar2 + 0x3c) = 0xc040d9c5;
  if ((param_1 & 0x80000) != 0) {
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x1fbc);
  }
  uVar1 = coprocessor_movefromRt(0xf,0,2,in_cr13,in_cr0);
  *(undefined4 *)(iVar2 + 0x60) = uVar1;
  atomic_notifier_call_chain(0xc0836088,3,iVar2);
  return 0;
}
