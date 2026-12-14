// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000c4854
// 地址：0xc4854
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4854(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1 - 1;
  if ((int)uVar2 < 0) {
    uVar2 = param_1 + 2;
  }
  if ((uVar2 & 4) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
