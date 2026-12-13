// 功能：功能未能确认。
// 名称：allocate_shared<DefaultMD5Factory,std::allocator<DefaultMD5Factory>>
// 地址：0x357fd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultMD5Factory> std::allocate_shared<DefaultMD5Factory,
   std::allocator<DefaultMD5Factory>>(std::allocator<DefaultMD5Factory> const&) */

allocator *
std::allocate_shared<DefaultMD5Factory,std::allocator<DefaultMD5Factory>>(allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultMD5Factory>::shared_ptr<std::allocator<DefaultMD5Factory>>
            ((shared_ptr<DefaultMD5Factory> *)param_1,in_r1);
  return param_1;
}
