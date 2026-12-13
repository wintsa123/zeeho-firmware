// 功能：功能未能确认。
// 名称：task_can_attach
// 地址：0xc0435274
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_can_attach(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0xc) & 0x4000000) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
