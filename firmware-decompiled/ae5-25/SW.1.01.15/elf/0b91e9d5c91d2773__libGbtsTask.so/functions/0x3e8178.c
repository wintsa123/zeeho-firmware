// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e8178
// 地址：0x3e8178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003e8178(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = _DAT_6b1c0060;
  iVar4 = _DAT_6b1c0060 + 6;
  cVar1 = -(DAT_27000005 >> 7);
  if (((DAT_13870002 == cVar1) &&
      (iVar2 = thunk_EXT_FUN_b4031008(*(int *)(param_1 + 0x2c) + 0x3d,iVar4,6,param_4,param_4),
      iVar2 == 0)) ||
     ((cVar1 == '\0' && (iVar2 = thunk_EXT_FUN_b4031008(&DAT_afb60000,iVar4,6), iVar2 == 0)))) {
    return 1;
  }
  if (((DAT_2da4000a != '\0') && (cVar1 == '\x01')) && (*(byte *)(iVar3 + 0xb) >> 6 == 1)) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2c) + 0x44);
    if (cVar1 == '\x02') {
      return 1;
    }
    if (cVar1 == '\x03') {
      return 1;
    }
    if (((DAT_27000009 != 0xff) &&
        (iVar3 = thunk_EXT_FUN_b4031008
                           (_DAT_2da40002 + (uint)DAT_27000009 * 0x30,&DAT_afb60000,0x10),
        iVar3 != 0)) &&
       (iVar3 = FUN_003e914e(iVar4,_DAT_2da40002 + (uint)DAT_27000009 * 0x30), iVar3 != 0)) {
      if (*(undefined1 **)(param_1 + 0x2c) == &DAT_6bb00000) {
        return 1;
      }
      thunk_EXT_FUN_b4031008((uint)DAT_27000009 * 6 + _DAT_6bb00000,iVar4);
    }
  }
  return 0;
}
