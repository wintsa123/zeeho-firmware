// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e9760
// 地址：0xe9760
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000e9790) */
/* WARNING: Removing unreachable block (ram,0x000e97ac) */
/* WARNING: Removing unreachable block (ram,0x000e97ea) */
/* WARNING: Removing unreachable block (ram,0x000e97fa) */
/* WARNING: Removing unreachable block (ram,0x000e97b4) */
/* WARNING: Removing unreachable block (ram,0x000e97ba) */
/* WARNING: Removing unreachable block (ram,0x000e97be) */
/* WARNING: Removing unreachable block (ram,0x000e97ce) */
/* WARNING: Removing unreachable block (ram,0x000e97fe) */
/* WARNING: Removing unreachable block (ram,0x000e9820) */
/* WARNING: Removing unreachable block (ram,0x000e9808) */
/* WARNING: Removing unreachable block (ram,0x000e980e) */
/* WARNING: Removing unreachable block (ram,0x000e981c) */

void FUN_000e9760(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;

  uVar1 = *param_1;
  iVar2 = (*(code *)0x44747261)(param_1,&DAT_000568b4,3);
  if ((iVar2 == 0) ||
     (iVar2 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(2,uVar1,0xd), iVar2 == 0)) {
    return;
  }
  *(undefined1 *)(iVar2 + 6) = *(undefined1 *)((int)param_1 + 3);
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
  return;
}
