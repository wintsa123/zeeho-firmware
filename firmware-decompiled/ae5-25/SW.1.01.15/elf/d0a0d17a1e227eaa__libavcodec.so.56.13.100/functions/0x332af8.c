// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00332af8
// 地址：0x332af8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

ushort FUN_00332af8(undefined4 *param_1,int param_2)

{
  ushort *puVar1;

  puVar1 = (ushort *)*param_1;
  if (param_2 == 0) {
    if (1 < param_1[1] - (int)puVar1) {
      *param_1 = puVar1 + 1;
      return *puVar1 << 8 | *puVar1 >> 8;
    }
  }
  else if (1 < param_1[1] - (int)puVar1) {
    *param_1 = puVar1 + 1;
    return *puVar1;
  }
  return 0;
}
