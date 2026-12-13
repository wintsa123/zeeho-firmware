// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf 处的操作。
// 名称：FUN_001d2748
// 地址：0x1d2748
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2748(int *param_1,undefined4 param_2)

{
  FUN_001d2598(param_1);
  if (((param_1[0x12] < 0) && ((char)param_1[0xf] != '\x01')) &&
     (*(char *)((int)param_1 + 0x4d) != '\x01')) {
    FUN_001d20b8(param_1,10);
    (**(code **)(*param_1 + 0x30))(param_1,param_1[0x11]);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_001d359a(param_1,&DAT_00252044);
  FUN_001d359a(param_1,param_2);
  FUN_001d359a(param_1,&DAT_002520a4);
  return;
}
