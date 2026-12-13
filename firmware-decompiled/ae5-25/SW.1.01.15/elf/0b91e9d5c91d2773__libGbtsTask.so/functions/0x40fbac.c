// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fbac
// 地址：0x40fbac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040fbac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*_DAT_50100001)();
  if ((iVar1 != 0) || (iVar1 = (*_DAT_4f900001)(param_1), iVar1 != 0)) {
    (*_DAT_6f8e0001)(0,0x2b0,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  uVar2 = (*_DAT_4f880001)(param_1,6);
  iVar1 = (*_DAT_5b280001)(param_1,param_2,uVar2,0);
  if (iVar1 == 0) {
    (*_DAT_4eb00001)(param_1,*(undefined4 *)(param_1 + 0x280));
    *(undefined1 *)(param_1 + 0x292) = 0x81;
    return;
  }
  if ((*(ushort *)(param_1 + 0x3c) & 1) != 0) {
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) & 0xfffe;
    (*_DAT_5b280001)(param_1);
  }
  return;
}
