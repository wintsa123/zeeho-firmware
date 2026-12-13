// 功能：通过过程链接表转发对 getauxval 的调用。
// 名称：getauxval
// 地址：0x2dd34
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void getauxval(void)

{
  getauxval();
  return;
}
