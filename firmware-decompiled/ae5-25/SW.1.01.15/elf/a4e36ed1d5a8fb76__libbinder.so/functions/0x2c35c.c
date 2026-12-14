// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strzcmp16，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c35c
// 地址：0x2c35c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void FUN_0002c35c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + -0xc);
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_2 + -0xc);
  }
  strzcmp16(param_1,(uVar1 >> 1) - 1,param_2,(uVar2 >> 1) - 1);
  return;
}
