// 功能：Aws::Delete<Aws::FileSystem::Directory>：对多态 Directory 对象执行虚析构并按 vtable 前的对象偏移校正后释放内存。
// 名称：Delete<Aws::FileSystem::Directory>
// 地址：0x3654a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::FileSystem::Directory>::value, void>::type
   Aws::Delete<Aws::FileSystem::Directory>(Aws::FileSystem::Directory*) */

void Aws::Delete<Aws::FileSystem::Directory>(Directory *param_1)

{
  int iVar1;

  if (param_1 == (Directory *)0x0) {
    return;
  }
  iVar1 = (*(undefined4 **)param_1)[-2];
  (*(code *)**(undefined4 **)param_1)();
  Aws::Free(param_1 + iVar1);
  return;
}
