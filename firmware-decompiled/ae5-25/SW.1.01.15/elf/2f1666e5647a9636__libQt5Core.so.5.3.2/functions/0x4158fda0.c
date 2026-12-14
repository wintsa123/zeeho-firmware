// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158fda0
// 地址：0x4158fda0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4158fda0(undefined4 *param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  *param_1 = 0;
  param_1[3] = 0x80000000;
  param_1[1] = param_2 + 0x18U;
  pvVar1 = malloc(param_2 + 0x18U);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  puVar2 = (undefined4 *)param_1[2];
  puVar2[3] = (uint)(param_3 == 5);
  *puVar2 = 0x736a6271;
  puVar2[1] = 1;
  puVar2[2] = 0xc;
  puVar2[4] = 0xc;
  return param_1;
}
