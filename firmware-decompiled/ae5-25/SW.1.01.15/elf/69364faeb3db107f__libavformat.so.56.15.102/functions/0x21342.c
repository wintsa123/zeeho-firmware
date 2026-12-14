// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002131a、FUN_000212f0，根据条件分支处理，返回处理结果。
// 名称：FUN_00021342
// 地址：0x21342
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00021342(undefined4 param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  FUN_0002131a();
  uVar1 = *param_2;
  if (uVar1 == param_3) {
    FUN_000212f0(param_1,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = uVar1 & (int)uVar1 >> 0x20;
    if (uVar1 < param_3) {
      uVar2 = 0xbebbb1b7;
    }
  }
  return uVar2;
}
