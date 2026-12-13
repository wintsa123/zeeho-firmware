// 功能：功能未能确认；在 .fini 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：_DT_FINI
// 地址：0x1d9b8
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DT_FINI(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r7;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;

  *(undefined4 *)(in_stack_00000004 + 0x44) = unaff_r7;
  uVar3 = *(undefined4 *)(in_stack_0000000c + 0x74);
  *(undefined2 *)(_DT_FINI + in_stack_0000000c + 6) = in_r3;
  builtin_strncpy((char *)(in_stack_00000008 + 100),"whil",4);
  *(undefined1 *)(in_stack_00000008 + 9) = 0x77;
  iVar5 = *(int *)(in_stack_00000008 + 100);
  *(int *)(in_stack_00000008 + 0x54) = in_stack_00000004;
  *(undefined1 *)(iVar5 + 0xd) = 0xbe;
  uVar2 = *(undefined4 *)(in_stack_00000008 + 0x60);
  *(char *)(iVar5 + 0x11) = (char)unaff_r7;
  *(char *)(in_stack_00000008 + 0xc) = (char)uVar2;
  *(char *)(in_stack_0000000c + 1) = (char)iVar5;
  *(char *)(in_stack_0000000c + 0x11) = (char)uVar3;
  *(int *)(in_stack_00000008 + 0x44) = iVar5;
  iVar6 = *(int *)(*(int *)(in_stack_00000008 + 0x54) + 0x74);
  *(int *)(in_stack_0000000c + 0x54) = in_stack_0000000c;
  *(int *)(in_stack_0000000c + 0x54) = in_stack_0000000c;
  uVar3 = *(undefined4 *)(in_stack_0000000c + 0x44);
  *(undefined1 *)(in_stack_00000008 + 1) = 0x53;
  uVar2 = *(undefined4 *)(in_stack_0000000c + 0x14);
  *(int *)(iVar6 + 0x74) = in_stack_0000000c;
  *(undefined4 *)(in_stack_00000008 + 0x10) = uVar2;
  *(int *)(iVar6 + 0x44) = in_stack_0000000c;
  *(char *)(in_stack_00000008 + 0x10) = (char)uVar2;
  *(undefined1 *)(iVar6 + 0xd) = 0x53;
  iVar5 = *(int *)(in_stack_00000008 + 0x60);
  uVar1 = (undefined1)*(undefined4 *)(iVar6 + 0x60);
  *(undefined1 *)(iVar6 + 0x11) = uVar1;
  *(int *)(in_stack_00000008 + 0x10) = iVar5;
  iVar4 = *(int *)(iVar6 + 0x44);
  *(undefined1 *)(iVar6 + 0x1d) = uVar1;
  *(int *)(iVar4 + 0x44) = iVar6;
  *(char *)(iVar5 + 9) = (char)in_stack_00000004;
  *(int *)(iVar4 + 0x14) = iVar6;
  iVar4 = *(int *)(in_stack_0000000c + 0x14);
  *(int *)(iVar6 + 0x74) = in_stack_0000000c;
  *(char *)(iVar4 + 0x10) = (char)iVar5;
  *(char *)(iVar6 + 9) = (char)iVar5;
  *(int *)(iVar4 + 0x14) = iVar6;
  *(undefined4 *)(in_stack_0000000c + 0x54) = uVar3;
  *(int *)(iVar6 + 0x54) = iVar4;
  *(undefined1 *)(iVar4 + 0xd) = 0x53;
  *(int *)(iVar6 + 0x54) = in_stack_00000004;
  _DAT_656c6975 = in_stack_0000000c;
  _DAT_656c69a5 = iVar6;
  *(char *)(iVar6 + 0x11) = (char)in_stack_00000004;
  DAT_656c6972 = (undefined1)*(undefined4 *)(iVar6 + 0x44);
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x44);
  DAT_656c6979 = 0x79;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
