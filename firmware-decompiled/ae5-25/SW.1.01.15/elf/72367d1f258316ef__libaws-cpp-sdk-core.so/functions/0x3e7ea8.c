// 功能：功能未能确认。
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
