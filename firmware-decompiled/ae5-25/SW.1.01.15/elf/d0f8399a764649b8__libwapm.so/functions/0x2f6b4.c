// 功能：功能未能确认；检查 param_1 与掩码 0xffff0000 按位与的结果是否为零。
// 名称：FUN_0002f6b4
// 地址：0x2f6b4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_0002f6b4(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if ((param_1 & 0xffff0000) == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = 0;
    }
    if ((param_1 << iVar1 & 0xff000000) == 0) {
      iVar1 = iVar1 + 8;
    }
    if ((param_1 << iVar1 & 0xf0000000) == 0) {
      iVar1 = iVar1 + 4;
    }
    if ((param_1 << iVar1 & 0xc0000000) == 0) {
      iVar1 = iVar1 + 2;
    }
    if (-1 < (int)(param_1 << iVar1)) {
      return iVar1 + 1;
    }
  }
  return iVar1;
}
