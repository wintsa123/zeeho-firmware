// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f2ecc
// 地址：0x3f2ecc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f2ecc(int param_1)

{
  int *piVar1;

  _DAT_41d00008 = 0;
  _DAT_41d00010 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    DAT_06e60057 = 1;
    DAT_4430000e = 1;
    (*_DAT_417c0000)(param_1);
    return 0;
  }
  piVar1 = (int *)*_DAT_41d40008;
  if ((((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) == '#')) &&
      (*piVar1 == _DAT_0a880001)) && (sRam00000008 != 0)) {
    *(undefined4 *)(*(int *)piVar1[1] + 0xc) = 0;
    (**(code **)(&DAT_27440001 + (uint)*(byte *)((int)piVar1 + 0xe) * 4))(piVar1);
    *(undefined1 *)((int)piVar1 + 0xf) = *(undefined1 *)((int)piVar1 + 0xe);
    *(undefined1 *)((int)piVar1 + 0xe) = 0;
    *(undefined2 *)((int)piVar1 + 10) = 0;
    *(undefined2 *)(piVar1 + 2) = 0;
  }
  (*_DAT_27440001)(*(undefined4 *)(param_1 + 4));
  (*_DAT_27300001)();
  (*_DAT_417c0000)(param_1);
  return 0;
}
