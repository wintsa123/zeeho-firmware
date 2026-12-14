// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x230，返回处理结果。
// 名称：FUN_000a0e88
// 地址：0xa0e88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000a0e88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 4)) {
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 8) << 5,0x230,xmlRealloc
                          ,param_4);
    if (iVar1 == 0) {
      return -1;
    }
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) << 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  iVar2 = *(int *)(param_1 + 0xc) + iVar1 * 0x10;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 0x10) = param_5;
  *(undefined4 *)(iVar2 + 4) = param_2;
  *(undefined4 *)(iVar2 + 8) = param_3;
  *(undefined4 *)(iVar2 + 0xc) = param_4;
  return iVar1;
}
