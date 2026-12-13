// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。
// 名称：qHBNewFace
// 地址：0x4154e218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHBNewFace(void*, HB_Error (*)(void*, unsigned int, unsigned char*, unsigned int*)) */

void qHBNewFace(void *param_1,_func_HB_Error_void_ptr_uint_uchar_ptr_uint_ptr *param_2)

{
  undefined1 *puVar1;

  puVar1 = malloc(0x54);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    *(undefined4 *)(puVar1 + 0x30) = 0x1c;
    *(undefined4 *)(puVar1 + 0x34) = 0;
    *(undefined2 *)(puVar1 + 0x38) = 0;
    *(void **)(puVar1 + 0x4c) = param_1;
    *(_func_HB_Error_void_ptr_uint_uchar_ptr_uint_ptr **)(puVar1 + 0x50) = param_2;
  }
  return;
}
