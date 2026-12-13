// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f0b58
// 地址：0x3f0b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f0b58(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 * 0x48 + _DAT_07040000;
  iVar5 = 0xff;
  param_1 = param_1 * 8;
  if ((((DAT_ffff0008 == '\0') || (-1 < (int)((uint)*(byte *)(param_1 + _DAT_6ba80001 + 7) << 0x1e))
       ) || (iVar5 = (*(code *)CONCAT13(DAT_65530004,CONCAT21(_DAT_65530002,DAT_65530001)))
                               (iVar6 + 0x37,*(undefined1 *)(iVar6 + 0x36)), iVar5 == 0xff)) ||
     (iVar2 = thunk_EXT_FUN_b4031008(_DAT_ffff0000 + iVar5 * 0x30,0x6bb01009,0x10), iVar2 == 0)) {
    bVar1 = *(byte *)(param_1 + _DAT_6ba80001 + 7);
    *(byte *)(iVar6 + 0x28) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      *(ushort *)(iVar6 + 0x30) = CONCAT11(DAT_65530001,DAT_65530000);
      *(undefined2 *)(iVar6 + 0x32) = _DAT_65530002;
      *(ushort *)(iVar6 + 0x34) = CONCAT11(uRam65530005,DAT_65530004);
    }
    else {
      thunk_EXT_FUN_b4031008(iVar6 + 0x30,iVar6 + 0x3d);
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x28) = 1;
    thunk_EXT_FUN_b4031008
              (iVar6 + 0x30,iVar5 * 6 + CONCAT13(uRam65530005,CONCAT12(DAT_65530004,_DAT_65530002)))
    ;
  }
  uVar3 = thunk_EXT_FUN_b4031000(iVar6 + 0x30);
  thunk_EXT_FUN_b4031008(0x12740000,0x78,"tup AdvAddr:%s",uVar3);
  if ((int)((uint)_DAT_12740008 << 0x1e) < 0) {
    (*_DAT_28040001)(3,1,0x5a300000);
  }
  if ((*(char *)(iVar6 + 0x27) != '\x04') && (*(char *)(iVar6 + 0x27) != '\x01')) {
    return;
  }
  if (iVar5 != 0xff) {
    iVar2 = iVar5 * 0x30 + 0x10;
    iVar4 = thunk_EXT_FUN_b4031008(_DAT_2da4e04d + iVar2,0x24141009,0x10);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + _DAT_6ba80001 + 6) = 1;
      iVar6 = iVar5 * 0x30 + 0x20;
      thunk_EXT_FUN_b4031002(_DAT_afb60000 + iVar2,_DAT_afb60000 + iVar6);
      iVar6 = _DAT_afb60000 + iVar6;
      goto LAB_003f0d52;
    }
  }
  *(undefined1 *)(param_1 + _DAT_6ba80001 + 6) = *(undefined1 *)(iVar6 + 0x36);
  iVar6 = iVar6 + 0x37;
LAB_003f0d52:
  thunk_EXT_FUN_b4031008(param_1 + _DAT_6ba80001,iVar6);
  uVar3 = thunk_EXT_FUN_b4031000(param_1 + _DAT_6ba80001);
  thunk_EXT_FUN_b4031008(&DAT_089c0000,0x78,"tup DirectAddr:%s",uVar3);
  if ((int)((uint)_DAT_12740008 << 0x1e) < 0) {
    (*_DAT_089c0000)(3,1,&DAT_089c0000);
  }
  return;
}
