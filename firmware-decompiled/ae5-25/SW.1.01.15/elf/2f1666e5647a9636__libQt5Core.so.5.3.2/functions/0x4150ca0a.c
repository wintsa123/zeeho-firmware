// 功能：实现 properties：处理相关业务逻辑；调用 QUnicodeTables::properties，操作全局量 DAT_416216d0、DAT_41639bc4，根据条件分支处理，返回处理结果。
// 名称：properties
// 地址：0x4150ca0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTables::properties(unsigned int) */

undefined * QUnicodeTables::properties(uint param_1)

{
  ushort uVar1;

  if (param_1 == 0xe3f) {
    return &DAT_416216d0;
  }
  if (param_1 < 0x11000) {
    uVar1 = *(ushort *)
             (&DAT_41639bc4 +
             ((param_1 & 0x1f) + (uint)*(ushort *)(&DAT_41639bc4 + (param_1 >> 5) * 2)) * 2);
  }
  else {
    uVar1 = *(ushort *)
             (&DAT_41639bc4 +
             ((uint)*(ushort *)(&DAT_41639bc4 + ((param_1 - 0x11000 >> 8) + 0x880) * 2) +
             (param_1 & 0xff)) * 2);
  }
  return &UNK_4162febc + (uint)uVar1 * 0x14;
}
