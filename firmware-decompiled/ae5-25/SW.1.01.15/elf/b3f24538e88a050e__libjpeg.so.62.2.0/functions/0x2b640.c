// 功能：功能未能确认；可见将 1 写入 puVar1 偏移 3 处的操作。
// 名称：jinit_input_controller
// 地址：0x2b640
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_input_controller(int param_1)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined8 **)(param_1 + 0x1b4) = puVar1;
  *puVar1 = 0x2b0c90002b3f9;
  puVar1[1] = 0x2b0b90002b105;
  *(undefined4 *)(puVar1 + 3) = 1;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  return;
}
