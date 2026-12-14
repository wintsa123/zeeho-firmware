// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffffe、0xffffffff。
// 名称：FUN_0009d390
// 地址：0x9d390
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d390(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    switch(param_2) {
    case 0:
    case 1:
      *param_1 = param_3;
      return;
    case 3:
      *param_1 = param_3;
      param_1[1] = param_4;
      break;
    case 0xfffffffe:
      *(char *)param_1 = (char)param_3;
      return;
    case 0xffffffff:
      *(short *)param_1 = (short)param_3;
      return;
    }
  }
  return;
}
