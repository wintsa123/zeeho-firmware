// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f0ae0
// 地址：0x3f0ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f0ae0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x3d;
  if ((((DAT_ffff0008 != '\0') && (param_2 != 0xff)) &&
      ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1e) < 0)) &&
     (iVar1 = thunk_EXT_FUN_b4031008
                        (_DAT_ffff0000 + param_2 * 0x30,&DAT_afb60002,0x10,param_4,param_4),
     iVar1 != 0)) {
    DAT_afb60002 = 1;
    thunk_EXT_FUN_b4031008(iVar2,param_2 * 6 + _DAT_65530002);
    thunk_EXT_FUN_b4031000(0,"tup ownAddr",iVar2,6);
    return;
  }
  iVar1 = -((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) >> 0x1f);
  DAT_afb60002 = (undefined1)iVar1;
  if (iVar1 == 0) {
    thunk_EXT_FUN_b4031008(iVar2,0x24140000);
    return;
  }
  thunk_EXT_FUN_b4031008(iVar2,_DAT_27a80000 + 0x3d);
  return;
}
