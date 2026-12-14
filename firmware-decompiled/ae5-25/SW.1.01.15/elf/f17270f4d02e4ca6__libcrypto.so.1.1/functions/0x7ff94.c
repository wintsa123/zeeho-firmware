// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ff94
// 地址：0x7ff94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ff94(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 1, *(int *)(param_1 + 0x14) != 0)) {
    if ((*(int *)(param_1 + 0x10) != 0) && (*(FILE **)(param_1 + 0x24) != (FILE *)0x0)) {
      fclose(*(FILE **)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return uVar1;
}
