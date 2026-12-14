// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "DOCTYPE"，并访问全局量 LAB_0002346c_1，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00022cdc
// 地址：0x22cdc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022cdc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;

  switch(param_2) {
  case 0xb:
    *param_1 = &LAB_0002346c_1;
    return 0x37;
  case 0xc:
    *param_1 = &LAB_0002346c_1;
    return 1;
  case 0xd:
    *param_1 = &LAB_0002346c_1;
    return 0x38;
  case 0xe:
    return 0;
  case 0xf:
    *param_1 = &LAB_0002346c_1;
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = &LAB_0002334c_1;
      return 3;
    }
    break;
  default:
    if (param_1[4] == 0 && param_2 == 0x1c) {
      return 0x3b;
    }
    break;
  case 0x1d:
    *param_1 = &LAB_00023328_1;
    return 2;
  }
  *param_1 = &LAB_00023328_1;
  return 0xffffffff;
}
