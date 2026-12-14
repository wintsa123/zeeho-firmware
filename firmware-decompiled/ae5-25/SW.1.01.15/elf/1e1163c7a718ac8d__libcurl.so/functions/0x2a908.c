// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056a50，操作全局量 DAT_00075874，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a908
// 地址：0x2a908
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a908(int param_1)

{
  code *pcVar1;

  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined8 *)(param_1 + 0x700) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x708) = 0;
  *(undefined4 *)(param_1 + 0xbb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xba8) = 0;
  *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) & 0xfd;
  *(byte *)(param_1 + 0xc68) = *(byte *)(param_1 + 0xc68) & 0xfe;
  *(undefined4 *)(param_1 + 0xbac) = 0;
  *(undefined4 *)(param_1 + 0xbb0) = 0;
  *(undefined8 *)(param_1 + 3000) = 0;
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  *(undefined4 *)(param_1 + 0xbc8) = 0;
  *(undefined4 *)(param_1 + 0xbcc) = 0;
  *(undefined4 *)(param_1 + 0xbd0) = 0;
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xbd4));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xbd4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbd8));
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  *(undefined1 *)(param_1 + 0xbe8) = 0;
  *(undefined1 *)(param_1 + 0xc20) = 0;
  *(undefined4 *)(param_1 + 0xc18) = 0;
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined8 *)(param_1 + 0xbe0) = 0;
  *(undefined4 *)(param_1 + 0xc54) = 0;
  *(undefined4 *)(param_1 + 0xc58) = 0;
  FUN_00056a50(param_1);
  return 0;
}
