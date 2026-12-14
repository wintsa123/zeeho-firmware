// 功能：实现 trie_delete：清理、释放相关资源或注销对象；调用 FUN_00010e04、FUN_00010e08、FUN_00012068、FUN_000111d4、FUN_000117b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：trie_delete
// 地址：0x11c04
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_delete(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 local_1e;
  undefined4 local_1c;

  local_1c = FUN_00010e04(param_1[1]);
  while (iVar1 = FUN_00010e08(param_1[1],local_1c), -1 < iVar1) {
    uVar4 = param_1[1];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar1 = FUN_000111d4(uVar4,&local_1c,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  param_2 = param_2 + -1;
  iVar1 = FUN_00010e08(param_1[1],local_1c);
  local_1e = 0;
  do {
    param_2 = param_2 + 1;
    uVar4 = param_1[2];
    uVar2 = FUN_00012068(*param_1,*param_2);
    iVar3 = FUN_000117b0(uVar4,-iVar1,&local_1e,uVar2);
    if (iVar3 == 0) {
      return 0;
    }
  } while (*param_2 != 0);
  FUN_00011714(param_1[2],-iVar1);
  FUN_00010f80(param_1[1],local_1c,0);
  FUN_00011408(param_1[1],local_1c);
  param_1[3] = 1;
  return 1;
}
