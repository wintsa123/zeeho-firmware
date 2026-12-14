// 功能：实现 jinit_marker_writer：处理相关业务逻辑；操作全局量 LAB_0001e854_1、LAB_0001e094_1，读写参数对象字段，使用常量 0x15c。
// 名称：jinit_marker_writer
// 地址：0x1f6f8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_marker_writer(int param_1)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *(undefined8 **)(param_1 + 0x15c) = puVar1;
  *puVar1 = 0x1e78d0001e959;
  puVar1[1] = 0x1e0390001ef6d;
  *(undefined1 **)(puVar1 + 2) = &LAB_0001e854_1;
  *(undefined1 **)((int)puVar1 + 0x14) = &LAB_0001e094_1;
  *(undefined1 **)(puVar1 + 3) = &LAB_0001e008_1;
  *(undefined4 *)((int)puVar1 + 0x1c) = 0;
  return;
}
