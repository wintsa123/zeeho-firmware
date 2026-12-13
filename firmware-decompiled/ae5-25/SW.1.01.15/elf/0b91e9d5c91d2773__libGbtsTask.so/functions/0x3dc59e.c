// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003dc59e
// 地址：0x3dc59e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dc59e(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  void *__s;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int extraout_r3;
  int iVar9;
  undefined2 in_stack_00000040;
  undefined2 in_stack_00000044;
  undefined1 in_stack_00000048;
  undefined2 in_stack_0000004c;

  iVar9 = *(int *)(param_1 + 0x48);
  if ((*(short *)(param_1 + 0x22) == 2) &&
     (uVar6 = FUN_0018ac78(), (uVar6 & *(uint *)(iVar9 + 0xf4)) == 0)) {
    FUN_00197202(iVar9);
  }
  if (*(char *)(iVar9 + 0x9d) != '\0') {
    *(byte *)(iVar9 + 0x98) = (*(byte *)(iVar9 + 0x98) & 0x87) + 0x18;
    *(byte *)(iVar9 + 0x99) = (*(byte *)(iVar9 + 0x99) & 0x83) + 0xc;
  }
  _DAT_b0002024 = _DAT_b0002024 & ~(1 << *(sbyte *)(param_1 + 0x5a));
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar7 = FUN_00192444(*(undefined1 *)(iVar9 + 0xa4));
    iVar8 = FUN_001f16a4();
    if (iVar8 != 0) {
      iVar8 = FUN_001fa5a4(*(undefined1 *)(iVar9 + 0xa4));
      FUN_001f2580(uVar7,*(undefined1 *)(iVar8 + 0x5a));
    }
    iVar8 = FUN_001fa5a4(*(undefined1 *)(iVar9 + 0xa4));
    FUN_001f2580(iVar9,*(undefined1 *)(iVar8 + 0x5a));
  }
  func_0x001fbaac(param_1,100);
  iVar9 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar5 = memset(__s,0,0x30);
  *puVar5 = 0x8000;
  uVar7 = CsrBtSdUtilGetDeviceStatus(extraout_r3);
  *(undefined4 *)(puVar5 + 0xe) = uVar7;
  *(undefined4 *)(puVar5 + 4) = extraout_r1;
  *(undefined4 *)(puVar5 + 6) = extraout_r2;
  puVar5[1] = in_stack_00000040;
  puVar5[2] = in_stack_00000044;
  *(undefined1 *)(puVar5 + 0x11) = in_stack_00000048;
  puVar5[0x10] = in_stack_0000004c;
  if (extraout_r3 != 0) {
    uVar1 = *(ushort *)(extraout_r3 + 0xd4);
    uVar2 = *(undefined2 *)(extraout_r3 + 0xbe);
    uVar3 = *(undefined2 *)(extraout_r3 + 0xbc);
    uVar4 = *(undefined2 *)(extraout_r3 + 0xc0);
    *(undefined4 *)(puVar5 + 0x12) = *(undefined4 *)(extraout_r3 + 0xb8);
    uVar7 = *(undefined4 *)(extraout_r3 + 0x10);
    puVar5[0x15] = uVar2;
    puVar5[0x14] = uVar3;
    puVar5[0x16] = uVar4;
    *(uint *)(puVar5 + 10) = (uint)uVar1;
    *(undefined4 *)(puVar5 + 8) = uVar7;
    uVar7 = 0;
    if (uVar1 != 0) {
      uVar7 = CsrMemDup(*(undefined4 *)(extraout_r3 + 0xd8));
    }
    *(undefined4 *)(puVar5 + 0xc) = uVar7;
  }
  if (iVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(0,0x11e,puVar5);
  return;
}
