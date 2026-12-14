// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006175a
// 地址：0x6175a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006175a(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 != 0) {
    for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(param_2,piVar2 + 1,6);
      if (iVar1 == 0) {
        if (((((*(char *)((int)piVar2 + 10) == '\0' && *(char *)((int)piVar2 + 0xb) == '\0') &&
              *(char *)(piVar2 + 3) == '\0') && *(char *)((int)piVar2 + 0xd) == '\0') &&
            *(char *)((int)piVar2 + 0xe) == '\0') && *(char *)((int)piVar2 + 0xf) == '\0') {
          return 0;
        }
        return (int)piVar2 + 10;
      }
    }
  }
  return 0;
}
