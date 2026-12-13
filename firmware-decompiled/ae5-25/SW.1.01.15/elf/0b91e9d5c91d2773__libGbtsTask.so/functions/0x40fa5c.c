// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fa5c
// 地址：0x40fa5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040fa5c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0x56) {
    if (*(char *)((uint)*(byte *)(param_2 + 0x1f2) * 0x50 + 0x4f240048) == '\x01') {
      uVar1 = 4;
    }
    else {
      uVar1 = 3;
    }
    (*_DAT_4fb40001)(uVar1,param_2,param_4,0,0,param_4);
  }
  return 0;
}
