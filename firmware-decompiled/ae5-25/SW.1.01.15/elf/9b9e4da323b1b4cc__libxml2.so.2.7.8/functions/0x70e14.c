// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fcf8、FUN_00070da4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070e14
// 地址：0x70e14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070e14(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[0xd] != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[0xc] <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0006fcf8(*(undefined4 *)(param_1[0xd] + iVar1));
    }
    (*xmlFree)();
  }
  if (param_1[10] != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[9] <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_00070da4(*(undefined4 *)(param_1[10] + iVar1));
    }
    (*xmlFree)();
  }
  if (param_1[0x10] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
