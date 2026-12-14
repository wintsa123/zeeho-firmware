// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ca7c
// 地址：0x4ca7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ca7c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_14 [2];

  uVar3 = *(uint *)(param_1 + 0x60);
  if (*(uint *)(param_1 + 0x5c) < uVar3) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  uVar4 = uVar3 + 4 + (uVar3 >> 1);
  if (iVar2 == param_1 + 100) {
    iVar2 = 0;
    uVar3 = 0;
    if (0xffff < uVar4) {
      uVar4 = 0x10000;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else if (0x10000 < uVar4) {
    if (uVar3 == 0x10000) {
      return 0xffffffff;
    }
    uVar4 = 0x10000;
  }
  uVar1 = ft_mem_realloc(*(undefined4 *)(param_1 + 0xa8),1,uVar3,uVar4,iVar2,local_14);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  if (local_14[0] == 0) {
    *(uint *)(param_1 + 0x60) = uVar4;
    return 0;
  }
  return 0xffffffff;
}
