// 功能：功能未能确认；可见对 mutex_lock、get_next_entry_by_uid 的调用。
// 名称：logger_poll
// 地址：0xc060d8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 logger_poll(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_90 [128];

  if (-1 < *(int *)(param_1 + 0x20) << 0x1f) {
    return 0x104;
  }
  piVar5 = *(int **)(param_1 + 0x78);
  iVar3 = *piVar5;
  if ((param_2 == (undefined4 *)0x0) || ((code *)*param_2 == (code *)0x0 || iVar3 == -0x2c)) {
    mutex_lock(iVar3 + 0x3c);
    cVar1 = (char)piVar5[4];
  }
  else {
    (*(code *)*param_2)();
    mutex_lock(iVar3 + 0x3c);
    cVar1 = (char)piVar5[4];
  }
  if (cVar1 == '\0') {
    iVar2 = get_next_entry_by_uid
                      (iVar3,piVar5[3],
                       *(undefined4 *)
                        (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308)
                        + 0x14));
    piVar5[3] = iVar2;
  }
  else {
    iVar2 = piVar5[3];
  }
  uVar4 = 0x145;
  if (*(int *)(iVar3 + 0x48) == iVar2) {
    uVar4 = 0x104;
  }
  mutex_unlock(iVar3 + 0x3c);
  return uVar4;
}
