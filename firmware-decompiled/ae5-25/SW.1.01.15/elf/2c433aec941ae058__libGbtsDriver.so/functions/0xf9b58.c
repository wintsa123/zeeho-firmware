// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9b58
// 地址：0xf9b58
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f9b58(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  undefined1 local_14;

  puVar1 = (uint *)(param_1 + 0x300);
  uVar2 = *puVar1;
  thunk_EXT_FUN_1005972c(param_1);
  if ((uVar2 & 0x8182aa) != (*puVar1 & 0x8182aa)) {
    local_14 = *(undefined1 *)(param_1 + 0x1f2);
    local_18 = *puVar1;
    local_1c = uVar2;
    FUN_00023344(0x104,1,0,&local_1c,0xc);
  }
  return;
}
