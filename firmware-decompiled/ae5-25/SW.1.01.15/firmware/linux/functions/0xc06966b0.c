// 功能：按名称查 unix 套接字：按哈希和地址比较（memcmp）查找绑定该名称的 socket。
// 名称：__unix_find_socket_byname.constprop.0
// 地址：0xc06966b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __unix_find_socket_byname_constprop_0(void *param_1,size_t param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)((param_3 ^ param_4) * 4 + -0x3f7b1d34);
  while (((iVar3 = 0, piVar2 != (int *)0x0 && (iVar3 = (int)(piVar2 + -0x15), iVar3 != 0)) &&
         ((*(size_t *)(piVar2[0x5d] + 4) != param_2 ||
          (iVar1 = memcmp((void *)(piVar2[0x5d] + 0xc),param_1,param_2), iVar1 != 0))))) {
    piVar2 = (int *)*piVar2;
  }
  return iVar3;
}
