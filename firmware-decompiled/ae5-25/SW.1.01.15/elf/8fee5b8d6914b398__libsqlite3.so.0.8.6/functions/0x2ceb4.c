// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b960，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ceb4
// 地址：0x2ceb4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0002ceb4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0x12];
  param_1[0x12] = uVar2 + 1;
  if ((uVar2 - 1 & uVar2) == 0) {
    iVar1 = FUN_0002b960(*param_1,param_1[0x13],uVar2 * 8 + 4,0,param_4);
    param_1[0x13] = iVar1;
  }
  else {
    iVar1 = param_1[0x13];
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + uVar2 * 4) = 0xffffffff;
  }
  return ~uVar2;
}
