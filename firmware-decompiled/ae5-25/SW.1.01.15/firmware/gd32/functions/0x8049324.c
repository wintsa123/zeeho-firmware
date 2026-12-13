// 功能：功能未能确认；写入全局状态 0x2000e80c；可见读备份寄存器、写备份寄存器。
// 名称：FUN_08049324
// 地址：0x8049324
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08049324(uint param_1)

{
  int iVar1;
  undefined2 local_c;
  undefined2 local_a [3];

  _DAT_2000e80c = 0;
  if ((((param_1 & 0x10000000) != 0) && (iVar1 = FUN_0803d080(0,&local_c), iVar1 == 0)) &&
     (iVar1 = FUN_0803d080(1,local_a), iVar1 == 0)) {
    _DAT_2000e80c = CONCAT22(local_c,local_a[0]);
  }
  FUN_0803d048(1,0);
  FUN_0803d048(0);
  return;
}
