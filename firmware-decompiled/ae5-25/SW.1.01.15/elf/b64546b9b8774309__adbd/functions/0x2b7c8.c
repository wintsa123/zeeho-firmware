// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000405c0、FUN_0004033a、FUN_0004008a，操作全局量 DAT_000e4c70、DAT_000e4c78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b7c8
// 地址：0x2b7c8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b7c8(int param_1)

{
  undefined4 uVar1;

  if (DAT_000e4c70 != 0) {
    uVar1 = *(undefined4 *)(DAT_000e4c70 + 0x20);
    DAT_000e4c78 = param_1;
    *(undefined4 *)(DAT_000e4c70 + 0x20) = 0;
    FUN_000405c0(DAT_000e4c70,0x2b799);
    if (param_1 < 0) {
      FUN_0004033a(DAT_000e4c70);
      FUN_0004008a(DAT_000e4c74,0x2b7b3);
      DAT_000e4c70 = 0;
      DAT_000e4c74 = 0;
    }
    else {
      *(undefined4 *)(DAT_000e4c70 + 0x20) = uVar1;
    }
  }
  return;
}
