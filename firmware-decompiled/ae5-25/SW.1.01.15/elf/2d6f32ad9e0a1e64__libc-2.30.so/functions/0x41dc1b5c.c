// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dbf290、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dc1b5c
// 地址：0x41dc1b5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41dc1b5c(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  void *__ptr;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[0x26];
  if (0x5e7 < uVar3 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
  iVar1 = (**(code **)(uVar3 + 0x30))(param_1);
  if (iVar1 == -1) {
    return (uint *)0x0;
  }
  __ptr = (void *)param_1[7];
  if (param_3 == 0 || param_2 == 0) {
    uVar3 = *param_1;
    uVar2 = uVar3 | 2;
    *param_1 = uVar2;
    if ((__ptr != (void *)0x0) && (-1 < (int)(uVar3 << 0x1f))) {
      free(__ptr);
      uVar2 = *param_1;
    }
    param_1[7] = (int)param_1 + 0x47;
    *param_1 = uVar2 | 1;
    param_1[8] = (uint)(param_1 + 0x12);
  }
  else {
    uVar3 = *param_1;
    uVar2 = uVar3 & 0xfffffffd;
    *param_1 = uVar2;
    if ((__ptr != (void *)0x0) && (-1 < (int)(uVar3 << 0x1f))) {
      free(__ptr);
      uVar2 = *param_1;
    }
    param_1[7] = param_2;
    *param_1 = uVar2 | 1;
    param_1[8] = param_3 + param_2;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
