// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00098648、free、close、__errno_location，操作全局量 LAB_00098466，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000986e0
// 地址：0x986e0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000986e0(void *param_1)

{
  uint __fd;
  int *piVar1;
  int iVar2;

  iVar2 = FUN_00098648();
  if (iVar2 != 0) {
    return -1;
  }
  free(*(void **)((int)param_1 + 0x28));
  __fd = *(uint *)((int)param_1 + 0x30);
  if (__fd != 0xffffffff) {
    if (__fd < 3) {
      iVar2 = 0;
      goto LAB_00098466;
    }
    iVar2 = close(__fd);
    if (iVar2 != -1) goto LAB_00098466;
    piVar1 = __errno_location();
    if (*piVar1 == 4) {
      *piVar1 = 0;
      free(param_1);
      return 0;
    }
  }
  iVar2 = -1;
LAB_00098466:
  free(param_1);
  return iVar2;
}
