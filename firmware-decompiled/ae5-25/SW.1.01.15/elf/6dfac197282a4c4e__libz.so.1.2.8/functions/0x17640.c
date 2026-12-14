// 功能：实现 gzclearerr：处理相关业务逻辑；调用 FUN_0001736c，根据条件分支处理，读写参数对象字段。
// 名称：gzclearerr
// 地址：0x17640
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzclearerr(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c4f) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else if (*(int *)(param_1 + 0x10) != 0x79b1) {
    return;
  }
  FUN_0001736c(param_1,0);
  return;
}
