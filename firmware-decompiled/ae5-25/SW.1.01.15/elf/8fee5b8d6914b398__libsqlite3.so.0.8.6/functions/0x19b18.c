// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fff、0x1fffff、0xfffffff，返回处理结果。
// 名称：FUN_00019b18
// 地址：0x19b18
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00019b18(byte *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = (uint)param_1[1] << 7;
  if (-1 < (char)param_1[1]) {
    *param_2 = *param_1 & 0x7f | uVar1;
    return 2;
  }
  uVar3 = *param_1 & 0x7f | uVar1 & 0x3fff;
  uVar1 = (uint)param_1[2] << 0xe;
  if (-1 < (char)param_1[2]) {
    *param_2 = uVar3 | uVar1;
    return 3;
  }
  uVar3 = uVar3 | uVar1 & 0x1fffff;
  uVar1 = (uint)param_1[3] << 0x15;
  if ((char)param_1[3] < '\0') {
    uVar2 = 5;
    *param_2 = uVar3 | uVar1 & 0xfffffff | (uint)param_1[4] << 0x1c;
  }
  else {
    *param_2 = uVar3 | uVar1;
    uVar2 = 4;
  }
  return uVar2;
}
