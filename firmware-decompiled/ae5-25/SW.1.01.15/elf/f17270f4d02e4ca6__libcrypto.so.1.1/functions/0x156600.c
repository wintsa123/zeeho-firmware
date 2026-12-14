// 功能：实现 UI_method_set_prompt_constructor：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_set_prompt_constructor
// 地址：0x156600
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_prompt_constructor(UI_METHOD *method,prompt_constructor *prompt_constructor)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(prompt_constructor **)(method + 0x20) = prompt_constructor;
  return 0;
}
