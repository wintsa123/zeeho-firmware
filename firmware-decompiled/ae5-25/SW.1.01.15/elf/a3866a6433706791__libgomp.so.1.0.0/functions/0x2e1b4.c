// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：GOMP_PLUGIN_acc_thread
// 地址：0x2e1b4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_PLUGIN_acc_thread(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)((undefined *)0x40 + iVar2) != 0) {
    uVar1 = *(undefined4 *)(*(int *)((undefined *)0x40 + iVar2) + 0x14);
  }
  return uVar1;
}
