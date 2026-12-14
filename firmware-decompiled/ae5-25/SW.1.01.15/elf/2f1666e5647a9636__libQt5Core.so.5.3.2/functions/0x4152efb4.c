// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4152f00e、LAB_4165fbb4，根据条件分支处理，读写参数对象字段，使用常量 0x104、0xfc00、0xd800。
// 名称：FUN_4152efb4
// 地址：0x4152efb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4152efb4(int param_1,ushort *param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = (uint)*param_2;
  if (*(int *)(param_1 + 0x104) == 0) {
    if (0xff < uVar1) {
      return false;
    }
LAB_4152f00e:
    bVar2 = *(byte *)(*(int *)(param_1 + 0x44) + uVar1) != uVar1;
  }
  else {
    if ((uVar1 & 0xfc00) == 0xd800) {
      uVar1 = ((uVar1 & 0x3ff) << 10 | param_2[1] & 0x3ff) + 0x10000;
    }
    else if (uVar1 < 0x80) goto LAB_4152f00e;
    bVar2 = false;
    if (*(int *)(&LAB_4165fbb4 +
                (uint)*(ushort *)
                       (&DAT_41650eb0 +
                       ((uVar1 & 0x7f) + (uint)(byte)(&DAT_4165d9b0)[(int)uVar1 >> 7] * 0x80) * 2) *
                8) != 0) {
      bVar2 = true;
    }
  }
  return bVar2;
}
