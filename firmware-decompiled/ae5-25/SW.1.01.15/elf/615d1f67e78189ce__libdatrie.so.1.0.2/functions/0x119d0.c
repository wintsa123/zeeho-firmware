// 功能：实现 trie_retrieve：处理相关业务逻辑；调用 FUN_00010e04、FUN_00010e08、FUN_00012068、FUN_000111d4、FUN_000117b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：trie_retrieve
// 地址：0x119d0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_retrieve(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 local_26;
  int local_24;

  local_24 = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_24), -1 < iVar1) {
    uVar3 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar3,&local_24,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  param_2 = param_2 + -1;
  local_24 = FUN_00010e08(param_1[1],local_24);
  local_26 = 0;
  local_24 = -local_24;
  do {
    iVar1 = local_24;
    param_2 = param_2 + 1;
    uVar3 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000117b0(uVar3,iVar1,&local_26,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*param_2 != 0);
  if (param_3 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = FUN_000116d8(param_1[2],local_24);
  *param_3 = uVar2;
  return 1;
}
