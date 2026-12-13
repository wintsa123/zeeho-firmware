// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041a460
// 地址：0x41a460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041a460(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(param_1 + 0x2ae);
  uVar2 = thunk_EXT_FUN_b4031004(param_1);
  if ((param_2 == 0x61) && (*(short *)(param_1 + 0x2ae) != sVar1)) {
    (*_DAT_52cc0005)(*(undefined1 *)(param_1 + 0x1f2),0);
  }
  return uVar2;
}
