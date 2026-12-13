// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x2fc8f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ArrayDeleter * std::forward<Aws::ArrayDeleter<unsigned_char>>(type *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = forward<Aws::ArrayDeleter<unsigned_char>>(param_1);
  return pAVar1;
}
