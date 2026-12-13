// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Client::ClientConfiguration&>
// 地址：0x3b9be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::ClientConfiguration&
   std::forward<Aws::Client::ClientConfiguration&>(std::remove_reference<Aws::Client::ClientConfiguration&>::type&)
    */

ClientConfiguration * std::forward<Aws::Client::ClientConfiguration&>(type *param_1)

{
  return (ClientConfiguration *)param_1;
}
