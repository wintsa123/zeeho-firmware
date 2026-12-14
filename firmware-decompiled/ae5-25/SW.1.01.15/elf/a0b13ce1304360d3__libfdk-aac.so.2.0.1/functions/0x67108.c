// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffc1a、0xfffffc1b，返回处理结果。
// 名称：FUN_00067108
// 地址：0x67108
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00067108(uint *param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    if (param_3 < 2) {
      if (param_1 == (uint *)0x0) {
        return 0xfffffc1a;
      }
      *param_1 = param_3;
      return 0;
    }
    break;
  case 1:
    if (-1 < (int)param_3) {
      if (param_1 == (uint *)0x0) {
        return 0xfffffc1a;
      }
      param_1[1] = param_3;
      return 0;
    }
    break;
  case 2:
    if (-1 < (int)param_3) {
      if (param_1 == (uint *)0x0) {
        return 0xfffffc1a;
      }
      param_1[2] = param_3;
      return 0;
    }
    break;
  case 3:
    if (-1 < (int)param_3) {
      if (param_1 == (uint *)0x0) {
        return 0xfffffc1a;
      }
      param_1[3] = param_3;
      return 0;
    }
    break;
  case 4:
    if (-1 < (int)param_3) {
      if (param_1 == (uint *)0x0) {
        return 0xfffffc1a;
      }
      param_1[4] = param_3;
      return 0;
    }
  }
  return 0xfffffc1b;
}
