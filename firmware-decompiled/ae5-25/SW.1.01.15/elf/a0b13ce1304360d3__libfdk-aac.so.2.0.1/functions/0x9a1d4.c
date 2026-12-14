// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a1d4
// 地址：0x9a1d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a1d4(int *param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *__src;
  int iVar5;

  uVar2 = *param_4;
  uVar4 = (uint)(param_1[6] - *param_1) >> 3;
  if (uVar2 <= uVar4) {
    uVar4 = uVar2;
  }
  if (uVar4 != 0) {
    iVar1 = param_1[5];
    iVar5 = 0;
    uVar3 = param_1[1];
    __src = (void *)(param_2 + (param_3 - uVar2));
    do {
      uVar2 = iVar1 - uVar3;
      if (uVar4 <= iVar1 - uVar3) {
        uVar2 = uVar4;
      }
      iVar5 = iVar5 + uVar2;
      memcpy((void *)(param_1[4] + uVar3),__src,uVar2);
      iVar1 = param_1[5];
      uVar4 = uVar4 - uVar2;
      uVar3 = param_1[1] + uVar2 & iVar1 - 1U;
      *param_1 = *param_1 + uVar2 * 8;
      param_1[1] = uVar3;
      __src = (void *)((int)__src + uVar2);
    } while (uVar4 != 0);
    uVar2 = *param_4 - iVar5;
  }
  *param_4 = uVar2;
  return;
}
