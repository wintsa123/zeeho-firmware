// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x32ca36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<unsigned char*, Aws::ArrayDeleter<unsigned char> > >::type&
   std::get<1u, unsigned char*, Aws::ArrayDeleter<unsigned char> >(std::tuple<unsigned char*,
   Aws::ArrayDeleter<unsigned char> >&) */

type * std::get<1u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>(tuple *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = __get_helper<1u,Aws::ArrayDeleter<unsigned_char>>((_Tuple_impl *)param_1);
  return (type *)pAVar1;
}
