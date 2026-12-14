// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158ed28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158f4d0
// 地址：0x4158f4d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f4d0(byte *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 == 2) {
    uVar1 = FUN_4158ed28((int)*(undefined8 *)param_1);
    if (uVar1 != 0x7fffffff) {
      param_2 = uVar1;
    }
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      param_2 = (uint)*param_1;
    }
    else {
      param_2 = 0;
    }
  }
  else if (2 < uVar1 - 3) {
    param_2 = 0;
  }
  return param_2;
}
