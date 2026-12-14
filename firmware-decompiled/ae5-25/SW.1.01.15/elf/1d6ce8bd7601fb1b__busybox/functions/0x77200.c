// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009747a，使用字符串 "can\'t set address to 0x%02x"，根据条件分支处理。
// 名称：FUN_00077200
// 地址：0x77200
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077200(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0x706;
  if (param_3 == 0) {
    uVar1 = 0x703;
  }
  FUN_0009747a(param_1,uVar1,param_2,"can\'t set address to 0x%02x",param_2,param_2,param_3);
  return;
}
