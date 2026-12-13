// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::mutex>
// 地址：0x30561e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::mutex>::construct<std::mutex>(std::mutex*) */

void __thiscall
__gnu_cxx::new_allocator<std::mutex>::construct<std::mutex>
          (new_allocator<std::mutex> *this,mutex *param_1)

{
  mutex *this_00;

  this_00 = operator_new(0x18,param_1);
  *(undefined4 *)this_00 = 0;
  *(undefined4 *)(this_00 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  std::mutex::mutex(this_00);
  return;
}
