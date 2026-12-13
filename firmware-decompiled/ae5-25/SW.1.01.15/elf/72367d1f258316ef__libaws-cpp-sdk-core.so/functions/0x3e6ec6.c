// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::function<void()>>
// 地址：0x3e6ec6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<std::function<void ()> > >::type&& std::get<0u,
   std::function<void ()> >(std::tuple<std::function<void ()> >&&) */

type * std::get<0u,std::function<void()>>(tuple *param_1)

{
  type *ptVar1;
  function *pfVar2;

  ptVar1 = get<0u,std::function<void()>>(param_1);
  pfVar2 = forward<std::function<void()>&&>((type *)ptVar1);
  return (type *)pfVar2;
}
