// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002c2ce、DAT_0004f3c8，根据条件分支处理，读写参数对象字段，使用常量 0x13c。
// 名称：FUN_0002c2a0
// 地址：0x2c2a0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

bool FUN_0002c2a0(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x28) != 3) {
    return false;
  }
  if (*(int *)(param_1 + 0x24) != 3) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 2 || iVar1 == 0x10) {
    if (iVar1 == 0x10) {
      if (*(int *)(param_1 + 0x78) != 3) {
        return false;
      }
      goto LAB_0002c2ce;
    }
  }
  else if (9 < iVar1 - 6U) {
    return false;
  }
  if (*(int *)(param_1 + 0x78) != *(int *)(&DAT_0004f3c8 + iVar1 * 4)) {
    return false;
  }
LAB_0002c2ce:
  iVar1 = *(int *)(param_1 + 0xd8);
  if (((((*(int *)(iVar1 + 8) == 2) && (*(int *)(iVar1 + 0x5c) == 1)) &&
       (*(int *)(iVar1 + 0xb0) == 1)) &&
      ((*(int *)(iVar1 + 0xc) < 3 && (*(int *)(iVar1 + 0x60) == 1)))) &&
     ((*(int *)(iVar1 + 0xb4) == 1 &&
      ((iVar2 = *(int *)(iVar1 + 0x24), iVar2 == *(int *)(param_1 + 0x13c) &&
       (iVar2 == *(int *)(iVar1 + 0x78))))))) {
    return *(int *)(iVar1 + 0xcc) == iVar2;
  }
  return false;
}
