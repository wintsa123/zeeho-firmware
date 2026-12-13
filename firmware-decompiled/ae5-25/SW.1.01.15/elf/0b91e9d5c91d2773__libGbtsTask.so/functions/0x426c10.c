// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426c10
// 地址：0x426c10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00426c10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_10;
  undefined2 local_c;

  if (DAT_794b07ff == '\x01') {
    iVar1 = FUN_0041f5a8(param_1,param_2,0xac300000);
  }
  else {
    iVar1 = (*_DAT_04e00001)();
  }
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  local_10 = 0;
  local_c = 0x50;
  (*_DAT_0e380005)(iVar1 + 8,&local_10);
  (*_DAT_0e380005)(_DAT_04e00005 + 0x14,&local_10);
  if (((undefined1 *)(_DAT_0a5c0001 - local_10 & 0xfffffffU) < &DAT_ffff0002) ||
     (uVar2 = local_10 - _DAT_0a5c0001 & 0xfffffff, uVar2 < *(ushort *)(_DAT_0a5c0001 + 0x10))) {
    uVar2 = (uint)*(ushort *)(_DAT_0a5c0001 + 0x10);
  }
  return uVar2;
}
