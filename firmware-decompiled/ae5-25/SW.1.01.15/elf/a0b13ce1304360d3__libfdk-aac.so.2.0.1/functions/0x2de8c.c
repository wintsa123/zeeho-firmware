// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002de8c
// 地址：0x2de8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002de8c(uint param_1,int param_2,int param_3,int param_4)

{
  if (param_4 == 0 || param_2 == -1) {
    return -1;
  }
  if (param_1 < 0x1e) {
    if (-1 < (int)((0x20000024U >> (param_1 & 0xff)) << 0x1f)) {
      return 2;
    }
  }
  else if (param_1 != 0x84 && param_1 != 0x81) {
    return 2;
  }
  if (param_2 - 1U < 2) {
    return 0;
  }
  if (param_3 == 0xff) {
    param_3 = 2;
  }
  return param_3;
}
