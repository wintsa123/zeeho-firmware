// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00111514
// 地址：0x111514
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_00111514(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_20;
  undefined2 local_1c;

  DAT_00000627 = 0xff;
  if ((~_DAT_403ff100 & 0x90) != 0) goto LAB_001115d0;
  (*(code *)0x1b71)();
  FUN_000f1040(0x60,DAT_0000061d,&DAT_000578d8);
  pcVar1 = *(char **)(param_1 + 0xc);
  if (((((pcVar1 != "er_bt_vendor_download_patch") || (DAT_00000626 != '\x04')) &&
       ((pcVar1 != "usleep" || (DAT_00000626 != '\b')))) &&
      ((pcVar1 != "d" || (DAT_00000626 != '\a')))) &&
     ((pcVar1 != "speed" || (DAT_00000626 != '\a')))) goto LAB_001115e6;
  if ((_DAT_00000ac4 != 0) && ((0x10f4c065U - *(int *)(_DAT_00000ac4 + 8) & 0xfffffff) < 0x8000000))
  {
LAB_001115da:
    _DAT_0000062c = _DAT_0000062c & 0xfff7;
LAB_001115e6:
    _DAT_403ff0a8 = _DAT_403ff0a8 | 1;
    return 0;
  }
  _DAT_0000062c = _DAT_0000062c | 1;
  if ((_DAT_000004ec == "d") && (iVar2 = (*(code *)0x61d)(), iVar2 == 0)) {
    local_20 = _DAT_403ff018;
    local_1c = (undefined2)_DAT_403ff01c;
    iVar2 = FUN_0011576c(7,&local_20,&DAT_000578d8);
    if (iVar2 == 0) goto LAB_001115da;
  }
  _DAT_0000062c = _DAT_0000062c & 0xfff7;
LAB_001115d0:
  return _DAT_0000062c & 1;
}
