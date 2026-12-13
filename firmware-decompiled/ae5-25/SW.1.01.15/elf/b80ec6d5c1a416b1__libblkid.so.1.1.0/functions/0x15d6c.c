// 功能：通过过程链接表转发对 setmntent 的调用。
// 名称：setmntent
// 地址：0x15d6c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void setmntent(void)

{
  setmntent();
  return;
}
