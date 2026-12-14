// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00036dec、FUN_0003b548，操作全局量 DAT_00058580、DAT_0003e02c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036e8c
// 地址：0x36e8c
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00036e8c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  param_1[0x41] = param_2;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0;
  iVar1 = DAT_00058580 + 1;
  *param_1 = DAT_00058580;
  DAT_00058580 = iVar1;
  memset(param_1 + 1,0,0x100);
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_00036dec(param_1,param_2);
    return param_1;
  }
  FUN_0003b548(param_1 + 1,0x100,&DAT_0003e02c,param_3,param_4);
  FUN_00036dec(param_1,param_2);
  return param_1;
}
