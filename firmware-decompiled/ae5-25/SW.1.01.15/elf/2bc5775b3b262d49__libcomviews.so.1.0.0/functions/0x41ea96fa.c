// 功能：创建结构化编码容器（size/parity/head/tail 四字段）并初始化。
// 名称：QRinput_Struct_new
// 地址：0x41ea96fa
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRinput_Struct_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
  }
  return;
}
