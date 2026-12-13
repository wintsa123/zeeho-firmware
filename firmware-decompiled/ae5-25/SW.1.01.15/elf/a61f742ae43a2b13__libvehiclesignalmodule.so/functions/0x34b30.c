// 功能：功能未能确认；可见对 Aws::Free 的调用。
// 名称：Delete<Aws::Utils::Stream::PreallocatedStreamBuf>
// 地址：0x34b30
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Utils::Stream::PreallocatedStreamBuf>::value, void>::type
   Aws::Delete<Aws::Utils::Stream::PreallocatedStreamBuf>(Aws::Utils::Stream::PreallocatedStreamBuf*)
    */

void Aws::Delete<Aws::Utils::Stream::PreallocatedStreamBuf>(PreallocatedStreamBuf *param_1)

{
  int iVar1;

  if (param_1 == (PreallocatedStreamBuf *)0x0) {
    return;
  }
  iVar1 = (*(undefined4 **)param_1)[-2];
  (*(code *)**(undefined4 **)param_1)();
  Aws::Free(param_1 + iVar1);
  return;
}
