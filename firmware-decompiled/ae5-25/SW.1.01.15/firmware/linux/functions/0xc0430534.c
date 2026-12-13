// 功能：功能未能确认；可见对 proc_ns_fget、create_new_namespaces 的调用。
// 名称：sys_setns
// 地址：0xc0430534
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_setns(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  iVar5 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  uVar1 = proc_ns_fget();
  if (uVar1 < 0xfffff001) {
    iVar4 = *(int *)(*(int *)(uVar1 + 0x10) + 0x120);
    if ((param_2 == 0) || (param_2 == *(int *)(*(int *)(iVar4 + 4) + 4))) {
      uVar2 = create_new_namespaces(0,iVar5,&DAT_c0808774,*(undefined4 *)(iVar5 + 0x32c));
      if (uVar2 < 0xfffff001) {
        uVar3 = (**(code **)(*(int *)(iVar4 + 4) + 0x10))(uVar2,iVar4);
        if (uVar3 == 0) {
          switch_task_namespaces(iVar5,uVar2);
          uVar2 = uVar3;
        }
        else {
          free_nsproxy(uVar2);
          uVar2 = uVar3;
        }
      }
    }
    else {
      uVar2 = 0xffffffea;
    }
    fput(uVar1);
    uVar1 = uVar2;
  }
  return uVar1;
}
