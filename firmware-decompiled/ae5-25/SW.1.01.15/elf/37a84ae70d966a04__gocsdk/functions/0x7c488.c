// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c464、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c488
// 地址：0x7c488
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_0007c488(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_2 == (void *)0x0 || param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_0007c464();
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  uVar2 = *(int *)(param_1 + 8) - uVar5;
  uVar1 = 0;
  uVar3 = param_3;
  if (uVar2 < param_3) {
    memcpy((void *)(uVar5 * *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)),param_2,
           *(int *)(param_1 + 0xc) * uVar2);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
    uVar1 = uVar2;
    uVar3 = param_3 - uVar2;
    uVar5 = 0;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  memcpy((void *)(iVar4 * uVar5 + *(int *)(param_1 + 0x14)),(void *)(iVar4 * uVar1 + (int)param_2),
         iVar4 * uVar3);
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar3;
  return param_3;
}
