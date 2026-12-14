// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000a1850
// 地址：0xa1850
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000a1850(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(param_1 + 0x14);
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 8); iVar2 = iVar2 + 1) {
    puVar3 = (undefined4 *)(iVar1 + iVar2 * 8);
    if (*(int *)(iVar1 + iVar2 * 8) < 0) {
      *puVar3 = param_2;
      puVar3[1] = param_3;
      return iVar2;
    }
  }
  if (*(int *)(param_1 + 0xc) <= *(int *)(param_1 + 8)) {
    iVar1 = (*xmlRealloc)(iVar1,*(int *)(param_1 + 0xc) << 4,&__DT_PLTGOT,xmlRealloc,param_4);
    if (iVar1 == 0) {
      return -1;
    }
    *(int *)(param_1 + 0x14) = iVar1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + *(int *)(param_1 + 8) * 8) = param_2;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar1 + 1;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
  return *(int *)(param_1 + 8) + -1;
}
