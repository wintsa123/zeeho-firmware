// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00015314
// 地址：0x15314
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000152d2) */

int FUN_00015314(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [16];

  iStack_20 = 10;
  iVar1 = FUN_00015138(param_1,"DETACH",6,auStack_1c,&iStack_20,0);
  if (-1 < iVar1) {
    if (iStack_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00020567,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
