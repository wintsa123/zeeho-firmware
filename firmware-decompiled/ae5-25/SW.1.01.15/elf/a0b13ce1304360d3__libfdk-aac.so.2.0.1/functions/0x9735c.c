// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0009735c
// 地址：0x9735c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009735c(int param_1,undefined4 param_2,uint *param_3)

{
  if (param_3 == (uint *)0x0 || param_1 == 0) {
    return 5;
  }
  switch(param_2) {
  case 1:
    *param_3 = *(uint *)(param_1 + 0x28);
    return 0;
  default:
    return 9;
  case 0x10:
    *param_3 = *(uint *)(param_1 + 0x2c);
    return 0;
  case 0x11:
    *param_3 = (uint)*(byte *)(param_1 + 0x3c);
    return 0;
  case 0x20:
    *param_3 = (int)*(short *)(param_1 + 0x38);
    return 0;
  case 0x21:
    *param_3 = (int)*(short *)(param_1 + 0x3a);
    return 0;
  case 0x30:
    *param_3 = *(uint *)(param_1 + 0x30);
    return 0;
  case 0x31:
    *param_3 = *(uint *)(param_1 + 0x34);
    return 0;
  }
}
