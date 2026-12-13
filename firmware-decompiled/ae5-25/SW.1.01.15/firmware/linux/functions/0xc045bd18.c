// 功能：功能未能确认；可见对 pids_cancel_constprop_0 的调用。
// 名称：pids_cancel_fork
// 地址：0xc045bd18
// 组件：Linux
// 反编译器：Ghidra 12.2

void pids_cancel_fork(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x418) + 0x40
                  );
  iVar1 = *(int *)(iVar2 + 0x24);
  while (iVar1 != 0) {
    pids_cancel_constprop_0(iVar2);
    iVar2 = *(int *)(iVar2 + 0x24);
    iVar1 = *(int *)(iVar2 + 0x24);
  }
  return;
}
