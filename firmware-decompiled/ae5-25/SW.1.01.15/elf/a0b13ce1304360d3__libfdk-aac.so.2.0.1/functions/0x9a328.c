// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a328
// 地址：0x9a328
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a328(uint *param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint __n;

  uVar3 = *param_1 >> 3;
  if (*param_3 <= *param_1 >> 3) {
    uVar3 = *param_3;
  }
  if (uVar3 == 0) {
    *param_3 = 0;
    return;
  }
  uVar1 = param_1[5];
  uVar2 = param_1[2];
  uVar4 = 0;
  do {
    __n = uVar1 - uVar2;
    if (uVar3 <= uVar1 - uVar2) {
      __n = uVar3;
    }
    uVar4 = uVar4 + __n;
    memcpy(param_2,(void *)(param_1[4] + uVar2),__n);
    uVar1 = param_1[5];
    uVar3 = uVar3 - __n;
    uVar2 = param_1[2] + __n & uVar1 - 1;
    param_1[2] = uVar2;
    *param_1 = *param_1 + __n * -8;
    param_2 = (void *)((int)param_2 + __n);
  } while (uVar3 != 0);
  *param_3 = uVar4;
  return;
}
