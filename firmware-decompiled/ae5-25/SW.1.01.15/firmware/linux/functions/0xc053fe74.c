// 功能：按小端方式计算 CRC-32C（Castagnoli）软件实现：每字节查 crc32ctable_le 表迭代，返回更新后的 CRC 值。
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
