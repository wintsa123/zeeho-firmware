// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084f18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000854a8
// 地址：0x854a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_000854a8(undefined4 param_1,int *param_2,int *param_3,uint param_4)

{
  uint uVar1;

  if ((*param_2 != 4) && ((*param_2 != 1 || (param_2[0x16] == 0x2d)))) {
    do {
      if ((param_3 != (int *)0x0) && (param_3 == param_2)) {
        return 0;
      }
      if (((param_4 & 2) != 0) && (param_2[0xc] << 0x1e < 0)) {
        return 1;
      }
      if (((param_4 & 1) != 0) && (param_2[0xc] << 0x1d < 0)) {
        return param_4 & 1;
      }
      param_2 = (int *)param_2[0x10];
      if (param_3 == param_2) {
        return 0;
      }
      if (*param_2 == 1) {
        if (param_2[0x16] == 0x2d) {
          return 1;
        }
        break;
      }
    } while ((*param_2 == 5) || (param_2[0x16] == 0x2d));
  }
  uVar1 = FUN_00084f18();
  return uVar1;
}
