// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00054b94
// 地址：0x54b94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00054b94(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[1];
  uVar1 = 5 - uVar2;
  if ((int)uVar1 < 1) {
    uVar1 = *param_1;
    uVar3 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = *param_1 << (uVar1 & 0xff);
    }
    uVar1 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar1;
  }
  uVar2 = uVar2 - 5;
  param_1[1] = uVar2;
  uVar3 = (uVar1 >> (uVar2 & 0xff) | uVar3) & 0x1f;
  if (uVar3 != 0x1f) {
    return uVar3;
  }
  uVar3 = 6 - uVar2;
  if ((int)uVar3 < 1) {
    uVar3 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar1 << (uVar3 & 0xff);
    }
    uVar1 = FUN_00099df8(param_1 + 2);
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar1;
  }
  param_1[1] = uVar2 - 6;
  return ((uVar1 >> (uVar2 - 6 & 0xff) | uVar3) & 0x3f) + 0x20;
}
