// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<smithy::components::tracing::UpDownCounter*&>
// 地址：0x3ca19a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* smithy::components::tracing::UpDownCounter*&
   std::forward<smithy::components::tracing::UpDownCounter*&>(std::remove_reference<smithy::components::tracing::UpDownCounter*&>::type&)
    */

UpDownCounter ** std::forward<smithy::components::tracing::UpDownCounter*&>(type *param_1)

{
  return (UpDownCounter **)param_1;
}
