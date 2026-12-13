// 功能：功能未能确认；检查条件 param_3 == 2。
// 名称：FUN_0009d004
// 地址：0x9d004
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d004(uint *param_1,int param_2,uint param_3,uint param_4)

{
  param_1[0x14] = 0xffffffff;
  if (param_3 == 2) {
    param_1[0xc] = 0;
  }
  else {
    if (1 < param_3) {
      return 0xffffffff;
    }
    if (param_2 != 0) {
      if (7 < param_4) {
        param_1[0xb] = param_2 + 8;
        param_1[0xc] = param_4 - 8;
      }
    }
    if ((param_3 == 1) && (param_1[0xc] != 0)) {
      param_1[0x14] = 10;
    }
  }
  *param_1 = *param_1 | 0x40;
  return 0;
}
