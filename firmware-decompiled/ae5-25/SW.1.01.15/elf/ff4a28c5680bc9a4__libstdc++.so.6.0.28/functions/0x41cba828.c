// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：_M_fini
// 地址：0x41cba828
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_fini() */

void __thiscall std::random_device::_M_fini(random_device *this)

{
  if (*(FILE **)this == (FILE *)0x0) {
    return;
  }
  fclose(*(FILE **)this);
  return;
}
