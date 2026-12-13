// 功能：功能未能确认；可见对 Malloc、Monitoring::DefaultContext::DefaultContext 的调用。
// 名称：New<Aws::Monitoring::DefaultContext>
// 地址：0x3371ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultContext* Aws::New<Aws::Monitoring::DefaultContext>(char const*) */

DefaultContext * Aws::New<Aws::Monitoring::DefaultContext>(char *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  DefaultContext *this;

  pvVar2 = (void *)Malloc(param_1,0x30);
  this = operator_new(0x30,pvVar2);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = uVar1;
  Monitoring::DefaultContext::DefaultContext(this);
  return this;
}
