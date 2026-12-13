// 功能：功能未能确认；内核线程的停止路径（kthread_freezable_should_stop），调用 freezing_slow_path、__refrigerator。
// 名称：kthread_freezable_should_stop
// 地址：0xc042f6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kthread_freezable_should_stop(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if ((_DAT_c083fdc0 == 0) ||
     (iVar2 = freezing_slow_path(*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc)),
     iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = __refrigerator(1);
  }
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = uVar1;
  }
  return (*(uint *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x250) +
                   -0x18) & 3) >> 1;
}
