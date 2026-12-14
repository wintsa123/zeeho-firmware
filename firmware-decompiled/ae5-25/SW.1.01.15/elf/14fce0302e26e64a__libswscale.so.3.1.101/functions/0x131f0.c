// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x140，返回处理结果。
// 名称：FUN_000131f0
// 地址：0x131f0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

bool FUN_000131f0(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 < 0xf) {
    switch(iVar1) {
    case 8:
      return true;
    case 0xc:
      *param_1 = 0;
      return true;
    case 0xd:
      *param_1 = 4;
      return true;
    case 0xe:
      *param_1 = 5;
      return true;
    }
  }
  else {
    if (iVar1 == 0x22) {
      *param_1 = 0x21;
      return true;
    }
    if (iVar1 < 0x23) {
      return iVar1 - 0x1fU < 2;
    }
    if (iVar1 == 0x140) {
      *param_1 = 7;
      return true;
    }
  }
  return false;
}
