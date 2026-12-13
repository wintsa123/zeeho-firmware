// 功能：功能未能确认；检查条件 param_1 < 0x3c。
// 名称：FUN_00488140
// 地址：0x488140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00488140(ushort param_1)

{
  uint uVar1;
  uint local_c;

  if (param_1 < 0x3c) {
    uVar1 = (uint)(byte)(&DAT_00692b38)[param_1];
  }
  else {
    for (local_c = 0; local_c < 0x14; local_c = local_c + 1) {
      if (param_1 == *(ushort *)(&DAT_005d3344 + local_c * 2)) {
        return local_c & 0xff;
      }
    }
    uVar1 = 0x14;
  }
  return uVar1;
}
