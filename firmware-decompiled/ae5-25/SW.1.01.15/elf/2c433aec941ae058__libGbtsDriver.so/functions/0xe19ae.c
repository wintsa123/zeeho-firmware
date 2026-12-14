// 功能：QCA6574 补丁 0x21d32，清除共享记录的两个字，依据参数 +4 是否为空设置状态，处理关联项并通过表槽释放消息。
// 名称：FUN_000e19ae
// 地址：0xe19ae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x21d32 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e19ae(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  iVar2 = _DAT_00021e68;
  *(undefined4 *)(_DAT_00021e68 + 8) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  iVar2 = _DAT_00021ed0;
  puVar1 = _DAT_00021e60;
  if (*(int *)(param_1 + 4) == 0) {
    *_DAT_00021ec8 = 1;
    *(undefined1 *)(_DAT_00021ecc + 0xe) = 1;
    (*(code *)*puVar1)(param_1);
    return 0;
  }
  piVar3 = (int *)**(undefined4 **)(_DAT_00021e48 + 8);
  if ((((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0xe) == '#')) &&
      (*piVar3 == *_DAT_00021e44)) && (_NMI != 0)) {
    *(undefined4 *)(*(int *)piVar3[1] + 0xc) = 0;
    (**(code **)(iVar2 + (uint)*(byte *)((int)piVar3 + 0xe) * 4))(piVar3);
    *(undefined1 *)((int)piVar3 + 0xf) = *(undefined1 *)((int)piVar3 + 0xe);
    *(undefined1 *)((int)piVar3 + 0xe) = 0;
    *(undefined2 *)((int)piVar3 + 10) = 0;
    *(undefined2 *)(piVar3 + 2) = 0;
  }
  (*(code *)*_DAT_00021ed4)(*(undefined4 *)(param_1 + 4));
  (*(code *)*_DAT_00021ed8)();
  (*(code *)*puVar1)(param_1);
  return 0;
}
