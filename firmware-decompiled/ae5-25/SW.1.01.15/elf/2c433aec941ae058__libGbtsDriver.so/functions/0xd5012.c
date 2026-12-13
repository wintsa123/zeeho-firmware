// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d5012
// 地址：0xd5012
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d5012(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if ((*(undefined2 **)(param_2 + 8) != (undefined2 *)0x0) && ((*(byte *)(param_2 + 0x24) & 1) != 0)
     ) {
    iVar1 = (*(code *)0x625f7265)(**(undefined2 **)(param_2 + 8),*(undefined2 *)(param_2 + 0x14));
    if (iVar1 == 0) {
      pcVar2 = "PAST";
    }
    else if (iVar1 == 1) {
      pcVar2 = "NOW";
    }
    else {
      pcVar2 = "FUTURE";
    }
    thunk_EXT_FUN_100977a4
              (0x5a30,0x78,"%s: map:%x next:%x",pcVar2,**(undefined2 **)(param_2 + 8),
               *(undefined2 *)(param_2 + 0x14));
    if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
      (*(code *)0)(3,0,0x5a30);
    }
    if ((iVar1 == 0) &&
       (iVar1 = (*(code *)0x625f7265)(**(short **)(param_2 + 8) + 8,*(undefined2 *)(param_2 + 0x14))
       , iVar1 != 0)) {
      **(undefined2 **)(param_2 + 8) = *(undefined2 *)(param_2 + 0x14);
    }
  }
  thunk_EXT_FUN_1006f566(param_1,param_2);
  return;
}
