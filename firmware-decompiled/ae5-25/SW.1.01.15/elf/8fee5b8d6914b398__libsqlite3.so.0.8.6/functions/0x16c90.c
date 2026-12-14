// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0009a0f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016c90
// 地址：0x16c90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00016c90(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    if (DAT_0009a0f8 == param_1) {
      DAT_0009a0f8 = *(undefined4 *)(DAT_0009a0f8 + 0xc);
      return;
    }
    iVar2 = DAT_0009a0f8;
    if (DAT_0009a0f8 != 0) {
      while (iVar1 = iVar2, iVar2 = *(int *)(iVar1 + 0xc), iVar2 != 0) {
        if (iVar2 == param_1) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          return;
        }
      }
    }
  }
  return;
}
