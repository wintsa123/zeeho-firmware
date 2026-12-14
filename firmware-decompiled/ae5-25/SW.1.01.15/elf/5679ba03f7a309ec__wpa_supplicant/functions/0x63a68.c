// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063a68
// 地址：0x63a68
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00063a68(int param_1,int param_2)

{
  int iVar1;
  void *__s2;
  int iVar2;
  int iVar3;

  __s2 = *(void **)(param_1 + 0x340);
  if (__s2 != (void *)0x0) {
    iVar3 = *(int *)(param_1 + 0x344);
    for (iVar2 = 0; iVar3 != iVar2; iVar2 = iVar2 + 1) {
      if ((*(size_t *)(param_2 + 0x4c) == *(size_t *)((int)__s2 + 0x20)) &&
         (iVar1 = memcmp((void *)(param_2 + 0x2c),__s2,*(size_t *)(param_2 + 0x4c)), iVar1 == 0)) {
        return 1;
      }
      __s2 = (void *)((int)__s2 + 0x24);
    }
  }
  return 0;
}
