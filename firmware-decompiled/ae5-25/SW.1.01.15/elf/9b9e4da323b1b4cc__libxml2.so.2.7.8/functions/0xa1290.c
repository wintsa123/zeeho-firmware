// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000a1290
// 地址：0xa1290
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1290(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x14)) {
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x1c),*(int *)(param_1 + 0x18) * 0x18);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) << 1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 * 0xc;
  iVar2 = *(int *)(param_1 + 0x1c) + iVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar3) = param_2;
  *(undefined4 *)(iVar2 + 4) = param_3;
  *(undefined4 *)(iVar2 + 8) = param_4;
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  return 0;
}
