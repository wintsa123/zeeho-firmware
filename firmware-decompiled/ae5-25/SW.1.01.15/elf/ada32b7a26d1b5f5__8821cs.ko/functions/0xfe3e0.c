// 功能：功能未能确认；检查 param_3 与掩码 0x1f 按位与的结果是否为零。
// 名称：_txgapk_txgap_compenstion_8821c
// 地址：0xfe3e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _txgapk_txgap_compenstion_8821c
               (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  if (param_4 < 0xc) {
    if (param_4 < 7) goto LAB_000fe3fc;
    if ((param_3 & 0x1f) != 0) {
      param_3 = param_3 - 1;
      goto LAB_000fe3fc;
    }
    if ((param_3 & 0x1e) != 0) {
      return param_3;
    }
  }
  else {
    if (((param_4 - 0x12 & 0xff) < 9) && ((param_3 & 0x1f) < 0x1f)) {
      param_3 = param_3 + 1;
    }
LAB_000fe3fc:
    if ((param_3 & 0x1e) != 0) goto LAB_000fe40e;
  }
  param_3 = (param_3 & 0xffffc) + 2;
LAB_000fe40e:
  if (0x1d < (param_3 & 0x1f)) {
    param_3 = (param_3 | 3) - 2;
  }
  return param_3;
}
