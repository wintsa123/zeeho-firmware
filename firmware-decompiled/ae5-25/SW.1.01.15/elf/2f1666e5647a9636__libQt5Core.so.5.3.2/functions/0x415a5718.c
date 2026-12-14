// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415a7e6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a5718
// 地址：0x415a5718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a5718(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415a7e6a(param_1 + 0x14);
  iVar2 = 0;
  while( true ) {
    if (iVar1 <= iVar2) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                          (*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar2) * 4 + 0x10) + 0x10) != 0)
    break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
