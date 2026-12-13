// 功能：功能未能确认；通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：DeleteAttribute
// 地址：0x388a58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::DeleteAttribute(Aws::External::tinyxml2::XMLAttribute*) */

void Aws::External::tinyxml2::XMLElement::DeleteAttribute(XMLAttribute *param_1)

{
  int *piVar1;

  if (param_1 != (XMLAttribute *)0x0) {
    piVar1 = *(int **)(param_1 + 0x24);
    (*(code *)**(undefined4 **)param_1)(param_1);
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}
