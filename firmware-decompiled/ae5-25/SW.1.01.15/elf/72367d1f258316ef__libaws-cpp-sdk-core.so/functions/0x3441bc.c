// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::FileSystem::Directory>
// 地址：0x3441bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::FileSystem::Directory>::value, void>::type
   Aws::Delete<Aws::FileSystem::Directory>(Aws::FileSystem::Directory*) */

void Aws::Delete<Aws::FileSystem::Directory>(Directory *param_1)

{
  Directory *pDVar1;

  if (param_1 != (Directory *)0x0) {
    if (param_1 == (Directory *)0x0) {
      pDVar1 = (Directory *)0x0;
    }
    else {
      pDVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pDVar1);
  }
  return;
}
