// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// 名称：FUN_001d22e4
// 地址：0x1d22e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d22e4(int *param_1,undefined4 param_2,char param_3)

{
  FUN_001d2598(param_1);
  FUN_001d3eb4(param_1 + 2,param_2);
  if (((param_1[0x12] < 0) && ((char)param_1[0xf] != '\x01')) && (param_3 != '\x01')) {
    FUN_001d20b8(param_1,10);
  }
  if (param_3 != '\x01') {
    (**(code **)(*param_1 + 0x30))(param_1,param_1[0x11]);
  }
  FUN_001d359a(param_1,&DAT_0025205c);
  FUN_001d359a(param_1,param_2);
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x11] = param_1[0x11] + 1;
  return;
}
