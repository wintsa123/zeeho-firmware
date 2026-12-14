// 功能：MSDOS 名称比较：把目标名格式化为 8.3 后与目录项名做 memcmp，返回是否相同。
// 名称：msdos_cmp
// 地址：0xc04de07c
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_cmp(int param_1,size_t param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2e [11];
  undefined1 auStack_23 [15];

  iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + 600) + 0x58;
  iVar1 = msdos_format_name(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 4),auStack_2e,
                            iVar2);
  if ((iVar1 == 0) && (iVar1 = msdos_format_name(param_3,param_2,auStack_23,iVar2), iVar1 == 0)) {
    iVar1 = memcmp(auStack_2e,auStack_23,0xb);
    return iVar1;
  }
  if (param_2 == *(size_t *)(param_4 + 4)) {
    iVar1 = memcmp(*(void **)(param_4 + 8),param_3,param_2);
    return iVar1;
  }
  return 1;
}
