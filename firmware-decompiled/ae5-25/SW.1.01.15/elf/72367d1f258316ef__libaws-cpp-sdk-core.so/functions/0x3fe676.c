// 功能：功能未能确认；可见对 aws_mem_acquire、Io::DefaultHostResolveArgs::DefaultHostResolveArgs 的调用。
// 名称：New<Aws::Crt::Io::DefaultHostResolveArgs>
// 地址：0x3fe676
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolveArgs*
   Aws::Crt::New<Aws::Crt::Io::DefaultHostResolveArgs>(aws_allocator*) */

DefaultHostResolveArgs * Aws::Crt::New<Aws::Crt::Io::DefaultHostResolveArgs>(aws_allocator *param_1)

{
  void *pvVar1;
  DefaultHostResolveArgs *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x1c);
  if (pvVar1 == (void *)0x0) {
    this = (DefaultHostResolveArgs *)0x0;
  }
  else {
    this = operator_new(0x1c,pvVar1);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    Io::DefaultHostResolveArgs::DefaultHostResolveArgs(this);
  }
  return this;
}
