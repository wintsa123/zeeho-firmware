// 功能：按名称在指定网络命名空间的 dev_name_head 哈希表中查找设备：用 full_name_hash 定位哈希桶，strncmp/strnlen 比较名称，返回未取引用的 dev 指针，未找到返回 NULL。
// 名称：__dev_get_by_name
// 地址：0xc06240b4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * __dev_get_by_name(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *__s1;

  sVar1 = strnlen(param_2,0x10);
  iVar2 = full_name_hash(param_1,param_2,sVar1);
  piVar3 = *(int **)(*(int *)(param_1 + 0xa8) + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 4);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return (char *)0x0;
    }
    __s1 = (char *)(piVar3 + -4);
    if (__s1 == (char *)0x0) break;
    iVar2 = strncmp(__s1,param_2,0x10);
    if (iVar2 == 0) {
      return __s1;
    }
    piVar3 = (int *)*piVar3;
  }
  return (char *)0x0;
}
