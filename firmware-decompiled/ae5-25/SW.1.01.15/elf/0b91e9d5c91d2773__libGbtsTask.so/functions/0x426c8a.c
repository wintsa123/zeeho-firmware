// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426c8a
// 地址：0x426c8a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00426c8a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_0041f5a8(param_1,0,param_2);
  if (iVar1 == 0) {
    _DAT_84f00011 = -1;
    _DAT_84f00015 = 0;
  }
  else {
    (*_DAT_a9240001)(iVar1 + 8,0x7a40005,0x85000005);
    if ((&DAT_794b07ff < (undefined1 *)(_DAT_84f00011 - *param_3 & 0xfffffffU)) ||
       ((_DAT_84f00011 == *param_3 && (_DAT_84f00015 < *(ushort *)(param_3 + 1))))) {
      return 0;
    }
  }
  return 1;
}
