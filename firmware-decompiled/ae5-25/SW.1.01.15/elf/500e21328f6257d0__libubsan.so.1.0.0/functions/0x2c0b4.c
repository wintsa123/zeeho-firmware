// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bef0、FUN_0002beb4、FUN_0002baa8、FUN_0002be38、FUN_0002be68，使用字符串 "unrecognized address size"，按多分支选择处理路径。
// 名称：FUN_0002c0b4
// 地址：0x2c0b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002c0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_2) {
  case 1:
    FUN_0002bef0();
    return;
  case 2:
    FUN_0002beb4();
    return;
  default:
    FUN_0002baa8(param_1,"unrecognized address size",param_3,param_4,param_4);
    return;
  case 4:
    FUN_0002be38();
    return;
  case 8:
    FUN_0002be68();
    return;
  }
}
