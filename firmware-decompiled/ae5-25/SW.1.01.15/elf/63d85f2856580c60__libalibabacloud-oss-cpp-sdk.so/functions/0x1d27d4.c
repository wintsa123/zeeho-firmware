// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2598、FUN_001d20b8、FUN_001d359a，操作全局量 DAT_00252040、DAT_002520a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d27d4
// 地址：0x1d27d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d27d4(int *param_1,undefined4 param_2)

{
  FUN_001d2598(param_1);
  if (((param_1[0x12] < 0) && ((char)param_1[0xf] != '\x01')) &&
     (*(char *)((int)param_1 + 0x4d) != '\x01')) {
    FUN_001d20b8(param_1,10);
    (**(code **)(*param_1 + 0x30))(param_1,param_1[0x11]);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_001d359a(param_1,&DAT_00252040);
  FUN_001d359a(param_1,param_2);
  FUN_001d359a(param_1,&DAT_002520a8);
  return;
}
