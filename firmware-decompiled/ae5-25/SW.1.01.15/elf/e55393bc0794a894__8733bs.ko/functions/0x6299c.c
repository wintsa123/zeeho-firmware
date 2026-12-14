// 功能：实现 efuse_WordEnableDataRead：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：efuse_WordEnableDataRead
// 地址：0x6299c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void efuse_WordEnableDataRead(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  if ((param_1 & 1) == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
  }
  if ((param_1 & 2) == 0) {
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
  }
  if ((param_1 & 4) == 0) {
    param_3[4] = param_2[4];
    param_3[5] = param_2[5];
  }
  if ((param_1 & 8) == 0) {
    param_3[6] = param_2[6];
    param_3[7] = param_2[7];
  }
  return;
}
