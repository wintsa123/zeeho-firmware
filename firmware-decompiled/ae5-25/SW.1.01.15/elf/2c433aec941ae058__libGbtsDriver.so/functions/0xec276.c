// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ec276
// 地址：0xec276
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ec29a) */
/* WARNING: Removing unreachable block (ram,0x000ec2a2) */
/* WARNING: Removing unreachable block (ram,0x000ec2a6) */
/* WARNING: Removing unreachable block (ram,0x000ec2f6) */
/* WARNING: Removing unreachable block (ram,0x000ec2fe) */
/* WARNING: Removing unreachable block (ram,0x000ec304) */
/* WARNING: Removing unreachable block (ram,0x000ec310) */
/* WARNING: Removing unreachable block (ram,0x000ec31c) */
/* WARNING: Removing unreachable block (ram,0x000ec34c) */
/* WARNING: Removing unreachable block (ram,0x000ec354) */
/* WARNING: Removing unreachable block (ram,0x000ec35e) */
/* WARNING: Removing unreachable block (ram,0x000ec364) */
/* WARNING: Removing unreachable block (ram,0x000ec36c) */
/* WARNING: Removing unreachable block (ram,0x000ec37c) */
/* WARNING: Removing unreachable block (ram,0x000ec360) */

void FUN_000ec276(void)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = (*(code *)0x14ea1)(0x4e1,1);
  if ((iVar1 == 1) && (puVar2 = (undefined2 *)FUN_00037f10(0x1ab88,0), puVar2 != (undefined2 *)0x0))
  {
    *puVar2 = 0x4e1;
    *(undefined1 *)(puVar2 + 1) = 1;
    *(undefined1 *)((int)puVar2 + 3) = 4;
    puVar2[2] = 0x9ba;
    puVar2[3] = 5;
    *(undefined4 *)(puVar2 + 4) = 0;
    FUN_000d0010(puVar2,0x19b98);
    (*(code *)0x1b82)(0,0x800000);
    return;
  }
  return;
}
