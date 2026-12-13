// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003411d2
// 地址：0x3411d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003411d2(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [8];

  uVar1 = (*param_1 & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  FUN_003282dc(auStack_20,param_1);
  FUN_00327ab4(param_1,_DAT_0b441202,iVar2);
  FUN_00327ab8(param_1,auStack_20,8);
  FUN_003282e0(param_2,param_1 + 2,0x10);
  return;
}
