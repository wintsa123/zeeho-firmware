// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172，操作全局量 DAT_0003da5c、DAT_0003d7f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000e6cc
// 地址：0xe6cc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e6cc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  FUN_0000a172(&DAT_0003da5c);
  if (DAT_0003d7f4 == '\0') {
    uVar1 = 0;
    do {
      DAT_0003d7f8 = DAT_0003d7f8 | 1 << (uVar1 & 0xff);
      uVar2 = uVar1 + 1;
      (&DAT_0003d80c)[uVar1] = 0;
      uVar1 = uVar2;
    } while (uVar2 != 7);
    DAT_0003d7f4 = '\x01';
  }
  return param_1;
}
