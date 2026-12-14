// 功能：实现 strcmp16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：strcmp16
// 地址：0x1d9f8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void strcmp16(short *param_1,short *param_2)

{
  short sVar1;

  do {
    sVar1 = *param_1;
    if (sVar1 != *param_2) {
      return;
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return;
}
