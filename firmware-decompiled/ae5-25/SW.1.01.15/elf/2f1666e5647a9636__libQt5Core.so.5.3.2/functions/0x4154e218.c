// 功能：实现 qHBNewFace：初始化、分配或创建对象并建立所需关联；调用 HB_Error、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
