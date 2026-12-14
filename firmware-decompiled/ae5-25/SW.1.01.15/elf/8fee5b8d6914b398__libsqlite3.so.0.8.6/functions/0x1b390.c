// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b390
// 地址：0x1b390
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001b390(int *param_1,int param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  size_t __n;
  size_t sVar5;

  sVar5 = param_3;
  while ((0 < (int)sVar5 && (iVar1 = param_3 - sVar5, *param_1 == 0))) {
    __n = param_1[2] - param_1[4];
    if ((int)sVar5 <= (int)__n) {
      __n = sVar5;
    }
    sVar5 = sVar5 - __n;
    memcpy((void *)(param_1[4] + param_1[1]),(void *)(iVar1 + param_2),__n);
    iVar1 = param_1[4] + __n;
    param_1[4] = iVar1;
    if (iVar1 == param_1[2]) {
      uVar3 = param_1[3];
      pcVar4 = *(code **)(*(int *)param_1[8] + 0xc);
      iVar1 = (*pcVar4)((int *)param_1[8],param_1[1] + uVar3,iVar1 - uVar3,pcVar4,param_1[6] + uVar3
                        ,param_1[7] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_1[6],uVar3));
      uVar2 = param_1[6];
      uVar3 = param_1[2];
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[6] = uVar2 + uVar3;
      param_1[7] = param_1[7] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
      *param_1 = iVar1;
    }
  }
  return;
}
