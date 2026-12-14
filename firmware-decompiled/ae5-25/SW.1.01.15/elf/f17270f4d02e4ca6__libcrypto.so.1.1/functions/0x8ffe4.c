// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ffe4
// 地址：0x8ffe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008ffe4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (param_1[2] <= iVar2) {
    return;
  }
  puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < param_1[2]);
  return;
}
