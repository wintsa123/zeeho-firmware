// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8、FUN_0003e814、FUN_0003e98c，操作全局量 DAT_007aeb80、DAT_007aeb8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e878
// 地址：0x3e878
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e878(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x3c);
  if (DAT_007aeb80 == 0) {
    DAT_007aeb8c = 0x200;
    DAT_007aeb84 = &DAT_007aebb0;
    FUN_0009f8a8(&DAT_007aeb80,9,0x12,&DAT_0049d51d,2,1,&DAT_0049d51c,2,1,0,0,0,4);
    DAT_007aeb94 = &DAT_007af3b0;
    DAT_007aeb9c = 0x200;
    FUN_0009f8a8(&DAT_007aeb90,9,0x10,&DAT_0049d541,2,1,&DAT_0049d540,2,1,0,0,0,4);
    DAT_007aebac = 0x200;
    DAT_007aeba4 = &DAT_007afbb0;
    FUN_0009f8a8(&DAT_007aeba0,9,0xf,&DAT_0049d565,2,1,&DAT_0049d564,2,1,0,0,0,4);
  }
  FUN_0003e814();
  *piVar1 = param_1;
  piVar1[0x487] = -1;
  piVar1[0x187] = -1;
  piVar1[0x307] = -1;
  piVar1[0x607] = -1;
  FUN_0003e98c(piVar1 + 0xca0);
  return 0;
}
