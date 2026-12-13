// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：__crc32c_le
// 地址：0xc053fe74
// 组件：Linux
// 反编译器：Ghidra 12.2

void __crc32c_le(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((param_2 & 3) != 0) {
    if (param_3 == 0) {
      return;
    }
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
    } while ((param_2 & 3) != 0);
  }
  iVar1 = param_2 - 4;
  iVar2 = iVar1;
  if (param_3 >> 3 != 0) {
    iVar2 = iVar1 + (param_3 >> 3) * 8;
    do {
      iVar1 = iVar1 + 8;
    } while (iVar2 != iVar1);
  }
  if ((param_3 & 7) != 0) {
    iVar1 = iVar2 + 3;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 != iVar2 + (param_3 & 7) + 3);
  }
  return;
}
