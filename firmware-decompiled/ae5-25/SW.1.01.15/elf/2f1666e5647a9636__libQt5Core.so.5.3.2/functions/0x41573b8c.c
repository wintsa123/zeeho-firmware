// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xc70000、0xc00000、0x440000。
// 名称：FUN_41573b8c
// 地址：0x41573b8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573b8c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  switch(*(undefined1 *)(param_2 + 0x12)) {
  case 1:
  case 2:
  case 6:
  case 0xc:
    *param_1 = 0xc70000;
    uVar1 = 0xc00000;
    break;
  default:
    *param_1 = 0;
    return;
  case 4:
    *param_1 = 0xc70000;
    uVar1 = 0x440000;
    break;
  case 8:
    *param_1 = 0xc70000;
    uVar1 = 0x420000;
    break;
  case 10:
    uVar1 = 0x10000;
    *param_1 = 0x10000;
  }
  param_1[1] = uVar1;
  return;
}
