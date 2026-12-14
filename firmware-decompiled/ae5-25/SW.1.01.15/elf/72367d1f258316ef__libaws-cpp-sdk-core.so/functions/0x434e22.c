// 功能：分配 0x20 字节的 H2 选项/设置描述结构：清零后从父描述符复制 8 字节，并依次保存 param_3..param_6 四个字段
// 名称：FUN_00434e22
// 地址：0x434e22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00434e22(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  void *__dest;

  __dest = (void *)aws_mem_calloc(param_1,1,0x20);
  if (__dest == (void *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    if (param_2 != 0) {
      memcpy(__dest,*(void **)(param_2 + 4),8);
    }
    *(undefined4 *)((int)__dest + 8) = param_3;
    *(undefined4 *)((int)__dest + 0xc) = param_4;
    *(undefined4 *)((int)__dest + 0x1c) = param_6;
    *(undefined4 *)((int)__dest + 0x18) = param_5;
  }
  return __dest;
}
