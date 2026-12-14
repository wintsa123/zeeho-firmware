// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、RAND_bytes、builtin_memcpy，使用字符串 "DOWN"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c33c
// 地址：0x2c33c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002c33c(int param_1,int param_2,uchar *param_3,uint param_4,int param_5)

{
  time_t tVar1;
  int iVar2;

  if (param_4 < 4) {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x4ec) << 0x1a;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x4ec) << 0x19;
  }
  if (iVar2 < 0) {
    tVar1 = time((time_t *)0x0);
    param_3[3] = (uchar)tVar1;
    *param_3 = (uchar)((uint)tVar1 >> 0x18);
    param_3[1] = (uchar)((uint)tVar1 >> 0x10);
    param_3[2] = (uchar)((uint)tVar1 >> 8);
    iVar2 = RAND_bytes(param_3 + 4,param_4 - 4);
  }
  else {
    iVar2 = RAND_bytes(param_3,param_4);
  }
  if (0 < iVar2) {
    if (param_4 < 9) {
      return 0;
    }
    if (param_5 == 1) {
      builtin_memcpy(param_3 + (param_4 - 8),"DOWN",4);
      builtin_memcpy(param_3 + param_4 + -4,"GRD\x01",4);
    }
    else if (param_5 == 2) {
      builtin_memcpy(param_3 + (param_4 - 8),"DOWN",4);
      builtin_memcpy(param_3 + param_4 + -4,"GRD",4);
    }
  }
  return iVar2;
}
