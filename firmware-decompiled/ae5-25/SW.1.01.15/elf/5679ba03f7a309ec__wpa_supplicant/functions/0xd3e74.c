// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d3dac、FUN_000d3dec、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d3e74
// 地址：0xd3e74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d3e74(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != 0) && (param_2 != (void *)0x0)) {
    if ((*(int *)(param_1 + 0xf4) != 0) && (*(char *)(*(int *)(param_1 + 0xf4) + 0x3b8) != '\0')) {
      FUN_000d3dac();
      *(undefined1 *)(*(int *)(param_1 + 0xf4) + 0x3b8) = 0;
      return 0;
    }
    FUN_000d3dec(param_1);
    for (piVar2 = *(int **)(param_1 + 0x21c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(piVar2 + 1,param_2,6);
      if (iVar1 == 0) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}
