// 功能：通过过程链接表转发对 getauxval 的调用。
// 名称：getauxval
// 地址：0x14148
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void getauxval(void)

{
  getauxval();
  return;
}
