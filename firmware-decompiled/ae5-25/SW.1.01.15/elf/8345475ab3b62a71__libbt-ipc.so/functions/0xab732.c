// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ab732
// 地址：0xab732
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ab732(undefined4 *param_1)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_20;

  local_20 = 1;
  if (((DAT_000006e9 & 1) == 0) && (DAT_000006e9 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((param_1 != (undefined4 *)0x0) && (*(char *)((int)param_1 + 0xe) == '\x01')) {
    uVar4 = thunk_EXT_FUN_1006ac22(param_1);
    return uVar4;
  }
  piVar8 = (int *)param_1[1];
  iVar7 = *piVar8;
  if (*(undefined4 **)(iVar7 + 8) == param_1) {
    if (*(int *)(iVar7 + 0xc) != 0) {
      (*(code *)(&__DT_SYMTAB[0xeb].st_name)[*(byte *)(*(int *)(iVar7 + 0xc) + 0xe)])();
      *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0xf) = *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0xe);
      *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0xe) = 0;
      *(undefined2 *)(*(int *)(iVar7 + 0xc) + 10) = 0;
      *(undefined2 *)(*(int *)(iVar7 + 0xc) + 8) = 0;
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    if (*(ushort *)(iVar7 + 0x70) != 0) {
      if ((ushort)*(byte *)(iVar7 + 0x35) < *(ushort *)(iVar7 + 0x70)) {
        *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) & 0x7fff;
        sVar2 = *(short *)(iVar7 + 0x70) - (ushort)*(byte *)(iVar7 + 0x35);
      }
      else {
        *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) | 0x8000;
        sVar2 = 0;
      }
      *(short *)(iVar7 + 0x70) = sVar2;
    }
    uVar3 = *(ushort *)(iVar7 + 0x7a);
    if ((int)((uint)uVar3 << 0x10) < 0) {
      uVar3 = (uVar3 & 0x1f1f) << 1;
      *(ushort *)(iVar7 + 0x7a) = uVar3;
    }
    *(ushort *)(iVar7 + 0x7a) = uVar3 | 0x8000;
    if ((-1 < (int)((uint)*(byte *)(iVar7 + 0x77) << 0x1c)) &&
       (uVar6 = (uint)*(ushort *)(*(int *)(iVar7 + 0x14) + 0x78),
       (int)(uVar6 << 0x1e) >> 0x1f == (int)(uVar6 << 0x1f) >> 0x1f)) {
      _DAT_00002668 = *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x10);
      _DAT_0000267c = iVar7;
      if ((*(byte *)((int)piVar8 + 10) & 3) != 0) {
        iVar5 = (*(code *)0xc)(iVar7,*(undefined2 *)((int)piVar8 + 6),*(undefined1 *)(iVar7 + 0x36))
        ;
        if (iVar5 != 0) {
          *(byte *)((int)piVar8 + 10) = *(byte *)((int)piVar8 + 10) & 0xfd;
        }
        *(byte *)((int)piVar8 + 10) = *(byte *)((int)piVar8 + 10) & 0xfe;
      }
      *(byte *)(iVar7 + 4) = *(byte *)(iVar7 + 4) ^ 1;
      if ((*(char *)(iVar7 + 0x36) == '\0') || (bVar1)) {
        local_20 = 3;
      }
      else {
        (*(code *)0x40)(iVar7);
      }
      if (*(char *)(*(int *)(*(int *)(iVar7 + 0x14) + 0xc) + 0xed) == '\0') {
        _DAT_0000266c = 0x122bc;
        _DAT_00002674 = iVar7;
      }
      else {
        _DAT_0000266c = 0x122f4;
      }
      DAT_00002686 = 1;
      _DAT_00002680 = (undefined2)piVar8[1];
      _DAT_00002682 = *(undefined2 *)((int)piVar8 + 6);
      _DAT_00002684 = (undefined2)piVar8[2];
      DAT_00002687 = local_20;
      (*(code *)0x27a)(0x23);
      uVar4 = FUN_00064850(iVar7,_DAT_00000a88);
      (*(code *)0x2a2)(*(undefined4 *)(iVar7 + 0x14),uVar4);
      *param_1 = *(undefined4 *)(iVar7 + 0x1c);
      (*(code *)0x9a7b)(param_1,_DAT_00002670);
      DAT_000006e6 = 1;
      (*(code *)0)(iVar7 + 0x3c);
      (*(code *)0x2b8)(*param_1,2);
      (*(code *)0x321)();
      return 1;
    }
    uVar4 = FUN_00064850(iVar7,_DAT_00000a88);
    (*(code *)0x2a2)(*(undefined4 *)(iVar7 + 0x14),uVar4);
    *param_1 = *(undefined4 *)(iVar7 + 0x1c);
    iVar5 = (*(code *)0x54)(iVar7 + 0x7a);
    (*(code *)0x29f)(*(undefined1 *)(iVar7 + 0x78),iVar5 != 0,1);
    (*(code *)0x9a7b)(param_1,_DAT_00002670);
  }
  else {
    thunk_EXT_FUN_1006ac0c(param_1);
    FUN_000a0012(param_1);
  }
  return 0;
}
