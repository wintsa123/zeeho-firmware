// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400、0x1000、0x2000，返回处理结果。
// 名称：FUN_00139918
// 地址：0x139918
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00139918(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x400) {
    return 2;
  }
  if (param_1 < 0x1000) {
    return 3;
  }
  if (param_1 < 0x2000) {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
