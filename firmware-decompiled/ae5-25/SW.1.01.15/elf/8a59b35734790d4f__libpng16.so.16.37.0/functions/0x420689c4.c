// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_write_chunk_start
// 地址：0x420689c4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_start(int param_1,uint *param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *param_2;
  FUN_42068928(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18);
  return;
}
