// 功能：调用 operator_new 分配对象存储空间；调用 memset 按字节填充内存。
// 名称：New<Aws::External::tinyxml2::MemPoolT<60>::Block>
// 地址：0x3c7ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<60>::Block*
   Aws::New<Aws::External::tinyxml2::MemPoolT<60>::Block>(char const*) */

Block * Aws::New<Aws::External::tinyxml2::MemPoolT<60>::Block>(char *param_1)

{
  void *pvVar1;
  Block *__s;

  pvVar1 = (void *)Malloc(param_1,0xff0);
  __s = operator_new(0xff0,pvVar1);
  memset(__s,0,0xff0);
  return __s;
}
