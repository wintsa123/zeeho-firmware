// 功能：功能未能确认；检查条件 *param_1 < 0xa3d70a。
// 名称：timeval_to_jiffies
// 地址：0xc04435f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint timeval_to_jiffies(uint *param_1)

{
  longlong lVar1;
  uint uVar2;

  if (*param_1 < 0xa3d70a) {
    lVar1 = (ulonglong)*param_1 * 0xc8000000 +
            ((ulonglong)((longlong)(int)(param_1[1] * 1000 + 9999999) * 0x6b5fca6b) >> 0x1d);
    uVar2 = (uint)lVar1 >> 0x19 | (int)((ulonglong)lVar1 >> 0x20) << 7;
  }
  else {
    uVar2 = 0x3fffffe8;
  }
  return uVar2;
}
