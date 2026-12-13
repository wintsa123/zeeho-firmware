// 功能：功能未能确认；可见将 16000 写入 param_1 偏移 4 处的操作。
// 名称：OI_SBC_ReadHeader_mSBC
// 地址：0x7d4b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ReadHeader_mSBC(int param_1,int param_2)

{
  undefined1 uVar1;

  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 1);
  uVar1 = *(undefined1 *)(param_2 + 2);
  *(undefined2 *)(param_1 + 4) = 16000;
  *(undefined1 *)(param_1 + 0x15) = uVar1;
  *(undefined8 *)(param_1 + 6) = 0x1000108040f00;
  *(undefined1 *)(param_1 + 0xe) = 0x1a;
  uVar1 = *(undefined1 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  return;
}
