// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00102d4c，根据条件分支处理。
// 名称：FUN_00102de8
// 地址：0x102de8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00102de8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00102d4c(param_1,0x38,0xc000,1);
    FUN_00102d4c(param_1,0x38,0xc00,1);
  }
  else if (param_2 == 1) {
    FUN_00102d4c(param_1,0x38,0xc000,3);
    FUN_00102d4c(param_1,0x38,0xc00,3);
  }
  else {
    FUN_00102d4c(param_1,0x38,0xc000,0);
    FUN_00102d4c(param_1,0x38,0xc00,0);
  }
  return;
}
