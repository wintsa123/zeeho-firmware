// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048ff8、FUN_000506ac、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048780
// 地址：0x48780
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048780(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0xffffd8f2;
    }
    iVar1 = *(int *)(iVar2 + 4);
    if (iVar1 << 0x1e < 0) {
      FUN_00048ff8(iVar2 + 0xc);
      iVar1 = *(int *)(iVar2 + 4);
    }
    if (iVar1 << 0x1f < 0) {
      FUN_000506ac(iVar2 + 0x10);
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  return 0;
}
