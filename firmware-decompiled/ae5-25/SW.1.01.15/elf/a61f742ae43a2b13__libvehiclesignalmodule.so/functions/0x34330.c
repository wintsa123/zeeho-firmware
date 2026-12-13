// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：Submit
// 地址：0x34330
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Executor::Submit(std::function<void ()>&&) */

void Aws::Utils::Threading::Executor::Submit(function *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00034334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))();
  return;
}
