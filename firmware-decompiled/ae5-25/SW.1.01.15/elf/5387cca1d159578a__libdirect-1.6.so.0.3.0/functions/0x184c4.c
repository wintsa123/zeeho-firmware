// 功能：实现 direct_hash_iterate：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffd。
// 名称：direct_hash_iterate
// 地址：0x184c4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_iterate(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  if ((iVar3 == 0) || (iVar4 = *(int *)(param_1 + 4), iVar4 < 1)) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(iVar3 + iVar2 * 8 + 4);
    if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
      iVar3 = (*param_2)(param_1,*(undefined4 *)(iVar3 + iVar2 * 8),iVar1,param_3,param_4);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = *(int *)(param_1 + 4);
    }
    iVar2 = iVar2 + 1;
    if (iVar4 <= iVar2) break;
    iVar3 = *(int *)(param_1 + 0x10);
  }
  return;
}
