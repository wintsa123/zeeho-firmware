// 功能：调用 operator_new 分配对象存储空间；调用 memset 按字节填充内存。
// 名称：New<Aws::Utils::EnumParseOverflowContainer>
// 地址：0x319a1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::EnumParseOverflowContainer* Aws::New<Aws::Utils::EnumParseOverflowContainer>(char
   const*) */

EnumParseOverflowContainer * Aws::New<Aws::Utils::EnumParseOverflowContainer>(char *param_1)

{
  void *pvVar1;
  EnumParseOverflowContainer *this;

  pvVar1 = (void *)Malloc(param_1,0xf8);
  this = operator_new(0xf8,pvVar1);
  memset(this,0,0xf8);
  Utils::EnumParseOverflowContainer::EnumParseOverflowContainer(this);
  return this;
}
