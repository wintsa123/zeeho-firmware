// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4152e49c、LAB_4152e4ce，根据条件分支处理，读写参数对象字段，使用常量 0x104、0xfc00、0xd800。
// 名称：FUN_4152e44c
// 地址：0x4152e44c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4152e44c(int param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*param_2;
  if (*(int *)(param_1 + 0x104) == 0) {
    if (0xff < uVar2) {
      uVar1 = uVar2;
      goto LAB_4152e49c;
    }
LAB_4152e4ce:
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x44) + uVar2);
  }
  else {
    if ((uVar2 & 0xfc00) == 0xd800) {
      uVar2 = ((uVar2 & 0x3ff) << 10 | param_2[1] & 0x3ff) + 0x10000;
    }
    else if (uVar2 < 0x80) goto LAB_4152e4ce;
    uVar1 = *(int *)(&LAB_4165fbb4 +
                    (uint)*(ushort *)
                           (&DAT_41650eb0 +
                           ((uVar2 & 0x7f) + (uint)(byte)(&DAT_4165d9b0)[(int)uVar2 >> 7] * 0x80) *
                           2) * 8) + uVar2;
  }
LAB_4152e49c:
  uVar1 = uVar1 ^ uVar2;
  if ((0x7f < uVar2) || (uVar1 != 0x20)) {
    if ((uVar1 - 1 & uVar1) == 0) {
      if ((*(int *)(param_1 + 0x104) != 0) && (0xffff < uVar2)) {
        if (uVar1 < 0x400) {
          if (uVar1 < 0x100) {
            return uVar1 | 0x200;
          }
          return uVar1 >> 8 | 0x300;
        }
        uVar1 = uVar1 >> 10;
      }
      if (0xff < uVar1) {
        uVar1 = uVar1 >> 8 | 0x100;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
