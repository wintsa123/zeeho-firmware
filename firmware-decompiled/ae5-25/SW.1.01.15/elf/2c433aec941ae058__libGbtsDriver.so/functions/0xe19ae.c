// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e19ae
// 地址：0xe19ae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e19ae(int param_1)

{
  int *piVar1;

  _DAT_00002aa4 = 0;
  _DAT_00002aac = 0;
  if (*(int *)(param_1 + 4) == 0) {
    DAT_000006e6 = 1;
    DAT_00002aea = 1;
    (*(code *)0x69727766)(param_1);
    return 0;
  }
  piVar1 = (int *)*_DAT_00002670;
  if ((((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) == '#')) &&
      (*piVar1 == _DAT_00000a88)) && (sRam00000008 != 0)) {
    *(undefined4 *)(*(int *)piVar1[1] + 0xc) = 0;
    (**(code **)("eventDataCallback" + (uint)*(byte *)((int)piVar1 + 0xe) * 4 + 0xd))(piVar1);
    *(undefined1 *)((int)piVar1 + 0xf) = *(undefined1 *)((int)piVar1 + 0xe);
    *(undefined1 *)((int)piVar1 + 0xe) = 0;
    *(undefined2 *)((int)piVar1 + 10) = 0;
    *(undefined2 *)(piVar1 + 2) = 0;
  }
  FUN_00020388(*(undefined4 *)(param_1 + 4));
  (*(code *)0x188a)();
  (*(code *)0x69727766)(param_1);
  return 0;
}
