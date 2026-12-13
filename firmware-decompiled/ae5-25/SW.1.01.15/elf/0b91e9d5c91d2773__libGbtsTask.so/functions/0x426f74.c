// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426f74
// 地址：0x426f74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00426f74(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = thunk_EXT_FUN_b4031008();
  if ((*(int *)(_DAT_04e00000 + 0x300) << 0x1e < 0) &&
     ((int)((uint)*(byte *)(_DAT_04e00000 + 0x308) << 0x1e) < 0)) {
    iVar3 = ((int)((uint)*(byte *)(_DAT_04e00000 + 0x308) << 0x1d) >> 0x1f) + 1;
  }
  if (((((*(byte *)(_DAT_04e00000 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(_DAT_04e00000 + 0x2b6) << 0x1e) < 0)) && (iVar3 == 0)) &&
     (param_2 == 0)) {
    uVar2 = (*_DAT_53680001)(3);
    iVar1 = (*_DAT_ec8b0001)(3,uVar2);
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}
