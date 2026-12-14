// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ng_callback_arg"，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00044500
// 地址：0x44500
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_00044500(int *param_1)

{
  char *pcVar1;

  switch(param_1[0x10]) {
  case 2:
    return (char *)0x102;
  case 3:
  case 0x26:
    return (char *)0x4e20;
  case 4:
  case 7:
    return (char *)param_1[0x13e];
  case 5:
  case 9:
  case 0x27:
    return (char *)0x4000;
  case 6:
    return "ng_callback_arg";
  default:
    return (char *)0x0;
  case 10:
    break;
  case 0xb:
    return (char *)0x40;
  case 0x2d:
    return (char *)0x1;
  }
  if (*param_1 == 0x100) {
    pcVar1 = (char *)0x3;
  }
  else {
    pcVar1 = (char *)0x1;
  }
  return pcVar1;
}
