// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f2e94
// 地址：0x3f2e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f2e94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  if ((((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0x78) != 0)) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x85) << 0x19))) {
    if (**(int **)(iVar3 + 0x110) != 0) {
      uVar1 = thunk_EXT_FUN_b4031006();
      return uVar1;
    }
  }
  (*_DAT_417c0000)();
  return 0;
}
