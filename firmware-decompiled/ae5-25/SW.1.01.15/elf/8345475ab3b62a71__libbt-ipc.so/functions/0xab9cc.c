// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ab9cc
// 地址：0xab9cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ab9cc(undefined4 *param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (((DAT_000006e9 & 1) == 0) && (DAT_000006e9 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar5 = *(int *)param_1[1];
  if (*(undefined4 **)(iVar5 + 8) == param_1) {
    if (*(char *)((int)param_1 + 0xe) != '\x01') {
      if (*(int *)(iVar5 + 0xc) != 0) {
        (*(code *)(&__DT_SYMTAB[0xeb].st_name)[*(byte *)(*(int *)(iVar5 + 0xc) + 0xe)])();
        *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xf) = *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xe);
        *(undefined1 *)(*(int *)(iVar5 + 0xc) + 0xe) = 0;
        *(undefined2 *)(*(int *)(iVar5 + 0xc) + 10) = 0;
        *(undefined2 *)(*(int *)(iVar5 + 0xc) + 8) = 0;
        *(undefined4 *)(iVar5 + 0xc) = 0;
      }
      if ((*(char *)(iVar5 + 0x36) != '\0') && (!bVar1)) {
        (*(code *)0x40)(iVar5);
        iVar3 = *(int *)(iVar5 + 0xc);
        if (iVar3 != 0) {
          if (*(char *)(*(int *)(iVar3 + 4) + 8) != '\0') {
            *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) | 1;
          }
          if (*(char *)(*(int *)(iVar3 + 4) + 9) != '\0') {
            *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xfb | 2;
          }
        }
      }
      *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) ^ 1;
      *(undefined1 *)(iVar5 + 3) = 0;
    }
    uVar2 = *(ushort *)(iVar5 + 0x7a);
    if ((int)((uint)uVar2 << 0x10) < 0) {
      uVar2 = (uVar2 & 0x1f1f) << 1;
      *(ushort *)(iVar5 + 0x7a) = uVar2;
    }
    *(ushort *)(iVar5 + 0x7a) = uVar2 | 0x8000;
    uVar4 = FUN_00064850(iVar5,_DAT_00000a88);
    (*(code *)0x2a2)(*(undefined4 *)(iVar5 + 0x14),uVar4);
    if (*(int *)(iVar5 + 0xc) == 0) {
      iVar3 = (*(code *)0x54)(iVar5 + 0x7a);
      (*(code *)0x29f)(*(undefined1 *)(iVar5 + 0x78),iVar3 != 0,1);
    }
    *param_1 = *(undefined4 *)(iVar5 + 0x1c);
    (*(code *)0x9a7b)(param_1,_DAT_00002670);
  }
  else {
    thunk_EXT_FUN_1006ac0c(param_1);
    FUN_000a0012(param_1);
  }
  return 0;
}
