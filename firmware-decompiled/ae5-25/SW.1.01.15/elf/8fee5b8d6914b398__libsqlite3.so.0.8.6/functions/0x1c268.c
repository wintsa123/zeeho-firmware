// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bfac、FUN_0007dbd8、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c268
// 地址：0x1c268
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c268(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  double dVar4;

  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    FUN_0001bfac();
  }
  FUN_0007dbd8(*param_1 + 43200000,param_1[1] + (uint)(0xfd6cd1ff < *param_1),86400000,0,param_4);
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  dVar3 = (double)VectorSignedToFloat(extraout_r2,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(longlong)(dVar3 / 1000.0);
  dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  param_1[5] = iVar1 / 0xe10;
  param_1[6] = (iVar1 % 0xe10) / 0x3c;
  dVar2 = (double)VectorSignedToFloat((iVar1 % 0xe10) % 0x3c,(byte)(in_fpscr >> 0x16) & 3);
  *(double *)(param_1 + 8) = dVar2 + (dVar3 / 1000.0 - dVar4);
  return;
}
