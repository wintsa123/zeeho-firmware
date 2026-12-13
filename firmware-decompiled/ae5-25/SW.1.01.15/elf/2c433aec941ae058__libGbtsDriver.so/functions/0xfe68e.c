// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe68e
// 地址：0xfe68e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fe68e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))();
  if ((iVar1 != 0) || (iVar1 = FUN_00020000(param_1), iVar1 != 0)) {
    (*(code *)0xfc)(0,0x2b0,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  uVar2 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,6);
  iVar1 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(param_1,param_2,uVar2,0);
  if (iVar1 == 0) {
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,*(undefined4 *)(param_1 + 0x280));
    *(undefined1 *)(param_1 + 0x292) = 0x81;
    return;
  }
  if ((*(ushort *)(param_1 + 0x3c) & 1) != 0) {
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) & 0xfffe;
    (*(code *)0x120d48)(param_1);
  }
  return;
}
