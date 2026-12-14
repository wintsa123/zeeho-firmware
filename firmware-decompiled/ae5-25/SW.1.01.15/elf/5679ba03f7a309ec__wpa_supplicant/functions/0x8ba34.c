// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a88f8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ba34
// 地址：0x8ba34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008ba34(int param_1,int param_2,undefined4 param_3)

{
  void *__s1;
  int iVar1;
  int *piVar2;
  int local_14;
  undefined4 uStack_10;

  iVar1 = *(int *)(param_1 + 8);
  local_14 = param_2;
  uStack_10 = param_3;
  __s1 = (void *)FUN_000a88f8(*(undefined4 *)(param_2 + 0x9c),&local_14,param_3,param_2,param_1);
  if ((__s1 != (void *)0x0) && (local_14 == 0x20)) {
    for (piVar2 = *(int **)(iVar1 + 0x120); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(__s1,piVar2 + 0xb,0x20);
      if (iVar1 == 0) {
        if (*(char *)(piVar2 + 2) == '\0') {
          return 0;
        }
        return (int)(piVar2 + 2);
      }
    }
  }
  return 0;
}
