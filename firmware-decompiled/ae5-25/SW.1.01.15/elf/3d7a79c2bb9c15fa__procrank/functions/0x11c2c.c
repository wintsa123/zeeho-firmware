// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00011c2c
// 地址：0x11c2c
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c2c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    bVar2 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar2 = param_1 <= param_3;
    }
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
