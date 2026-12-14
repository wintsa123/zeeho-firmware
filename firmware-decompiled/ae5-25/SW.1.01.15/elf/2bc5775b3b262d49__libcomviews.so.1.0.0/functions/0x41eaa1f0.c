// 功能：判断字符串当前位置字符所属编码模式（数字 0/字母数字 1/8 位 2/汉字 3），结束返回 -1。
// 名称：FUN_41eaa1f0
// 地址：0x41eaa1f0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41eaa1f0(ushort *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)(byte)*param_1;
  if (uVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (uVar2 - 0x30 < 10) {
    uVar1 = 0;
  }
  else if (((int)(uVar2 << 0x18) < 0) || ((char)null_ARRAY_41eb24c7[uVar2] < '\0')) {
    if (param_2 == 3) {
      if (*(byte *)((int)param_1 + 1) != 0) {
        uVar2 = (*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8);
        if (uVar2 - 0x8140 < 0x1ebd) {
          return 3;
        }
        if (uVar2 - 0xe040 < 0xb80) {
          return 3;
        }
        return 2;
      }
    }
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
