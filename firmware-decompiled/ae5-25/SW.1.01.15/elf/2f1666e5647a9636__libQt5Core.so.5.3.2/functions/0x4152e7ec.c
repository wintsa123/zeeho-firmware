// 功能：功能未能确认；检查 param_1 与掩码 0xf0 按位与的结果是否为零。
// 名称：FUN_4152e7ec
// 地址：0x4152e7ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152e7ec(uint param_1,int param_2,uint param_3,int param_4)

{
  if ((param_1 & 0xf0) != 0) {
    return 0;
  }
  if ((param_3 & 0x100) == 0) {
    return 0;
  }
  if ((param_1 & 0xf) != 0) {
    if (param_2 == param_4) {
      return 1;
    }
    if (param_1 != param_3) {
      return 0;
    }
  }
  if ((uint)(param_2 - param_4) < 0x1000) {
    return 1;
  }
  if ((uint)(param_4 - param_2) < 0x1000) {
    return 1;
  }
  return 0;
}
