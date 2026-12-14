// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4153dfa0，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_41522664
// 地址：0x41522664
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41522664(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
  case 0xc:
    *param_2 = 0;
    return 0xfffffffd;
  case 1:
  case 3:
    uVar1 = 10;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 4:
  case 7:
    uVar1 = 10000000;
    break;
  case 5:
  case 6:
  case 9:
  case 10:
    uVar1 = 1;
    break;
  case 8:
    *param_2 = 0;
    return 0;
  case 0xb:
    uVar1 = FUN_4153dfa0();
    *param_2 = uVar1;
    return 0;
  case 0xd:
    uVar1 = 0xfa;
    break;
  default:
    return 0xfffffffd;
  }
  *param_2 = uVar1;
  return 0;
}
