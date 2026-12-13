// 功能：调用 operator_new 分配对象存储空间；调用 memset 按字节填充内存。
// 名称：New<Aws::External::tinyxml2::MemPoolT<52>::Block>
// 地址：0x3c7d9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<52>::Block*
   Aws::New<Aws::External::tinyxml2::MemPoolT<52>::Block>(char const*) */

Block * Aws::New<Aws::External::tinyxml2::MemPoolT<52>::Block>(char *param_1)

{
  void *pvVar1;
  Block *__s;

  pvVar1 = (void *)Malloc(param_1,0xfd8);
  __s = operator_new(0xfd8,pvVar1);
  memset(__s,0,0xfd8);
  return __s;
}
