// 功能：实现 sqlite3_limit：处理相关业务逻辑；操作全局量 DAT_00084418，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：sqlite3_limit
// 地址：0x19900
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_limit(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if (0xb < param_2) {
    return 0xffffffff;
  }
  param_1 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  if (param_3 < 0) {
    return uVar1;
  }
  if ((int)(&DAT_00084418)[param_2] <= param_3) {
    param_3 = (&DAT_00084418)[param_2];
  }
  *(int *)(param_1 + 0x60) = param_3;
  return uVar1;
}
