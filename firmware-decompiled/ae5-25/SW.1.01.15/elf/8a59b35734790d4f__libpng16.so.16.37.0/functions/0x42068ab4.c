// 功能：实现 png_write_chunk：设置、写入或发送数据；调用 FUN_42068a74。
// 名称：png_write_chunk
// 地址：0x42068ab4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk(undefined4 param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *param_2;
  FUN_42068a74(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18);
  return;
}
