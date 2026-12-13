// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033baf8
// 地址：0x33baf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033baf8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = _DAT_0ba3bb1e[0x1f];
  if ((iVar1 != 0) && (iVar1 != 0)) {
    (**(code **)(*_DAT_0ba3bb1e + 0x78))
              (iVar1,0,0,*(code **)(*_DAT_0ba3bb1e + 0x78),param_2 << 0x15);
  }
  _DAT_0ba3bb1e[0x1f] = 0;
  return;
}
