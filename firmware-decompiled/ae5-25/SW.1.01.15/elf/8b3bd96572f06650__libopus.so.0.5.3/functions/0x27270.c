// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000286a0、FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027270
// 地址：0x27270
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_00027270(void *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  memset(param_1,0,0x2630);
  *(undefined4 *)((int)param_1 + 0x1404) = param_2;
  iVar1 = FUN_000286a0(0x3c0000);
  *(undefined4 *)((int)param_1 + 0x1258) = 1;
  iVar1 = (iVar1 + -0x800) * 0x100;
  *(int *)((int)param_1 + 8) = iVar1;
  *(int *)((int)param_1 + 0xc) = iVar1;
  memset((void *)((int)param_1 + 0x20),0,0x70);
  iVar1 = 0x32;
  *(undefined4 *)((int)param_1 + 0x7c) = 0x32;
  *(undefined4 *)((int)param_1 + 0x80) = 0x19;
  *(undefined4 *)((int)param_1 + 0x84) = 0x10;
  *(undefined4 *)((int)param_1 + 0x88) = 0xc;
  piVar2 = (int *)((int)param_1 + 0x5c);
  while( true ) {
    *piVar2 = iVar1 * 100;
    iVar1 = FUN_00036c28(0x7fffffff);
    piVar2[4] = iVar1;
    if (piVar2 + 1 == (int *)((int)param_1 + 0x6c)) break;
    iVar1 = piVar2[9];
    piVar2 = piVar2 + 1;
  }
  *(undefined4 *)((int)param_1 + 0x8c) = 0xf;
  *(undefined4 *)((int)param_1 + 0x48) = 0x6400;
  *(undefined4 *)((int)param_1 + 0x4c) = 0x6400;
  *(undefined4 *)((int)param_1 + 0x50) = 0x6400;
  *(undefined4 *)((int)param_1 + 0x54) = 0x6400;
  return 0;
}
