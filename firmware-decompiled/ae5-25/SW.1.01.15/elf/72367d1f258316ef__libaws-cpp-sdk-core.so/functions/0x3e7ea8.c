// 功能：读取 ApiHandle 内偏移 +0x10 的 4 字节主版本并写入返回结构，同时从 +0x14 拷贝 2 字节次版本，返回该结构指针。
// 名称：GetCrtVersion
// 地址：0x3e7ea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::GetCrtVersion() const */

undefined4 * Aws::Crt::ApiHandle::GetCrtVersion(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  *(undefined2 *)(in_r0 + 1) = *(undefined2 *)(in_r1 + 0x14);
  return in_r0;
}
