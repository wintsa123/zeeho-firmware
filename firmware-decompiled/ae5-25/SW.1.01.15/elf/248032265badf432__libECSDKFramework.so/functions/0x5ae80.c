// 功能：ecVarCast<bool> 类型转换模板，检查 ECVariant 的动态类型是否为 bool 并返回数据指针。
// 名称：ecVarCast<bool>
// 地址：0x5ae80
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* bool* ecVarCast<bool>(ECVariant*) */

bool * ecVarCast<bool>(ECVariant *param_1)

{
  pointer_____offset_0x8___ *this;
  int iVar1;

  if (param_1 != (ECVariant *)0x0) {
    if (*(int **)param_1 == (int *)0x0) {
      this = &void::typeinfo;
    }
    else {
      this = (pointer_____offset_0x8___ *)(**(code **)(**(int **)param_1 + 8))();
    }
    iVar1 = std::type_info::operator==((type_info *)this,(type_info *)&bool::typeinfo);
    if (iVar1 != 0) {
      return (bool *)(*(int *)param_1 + 4);
    }
  }
  return (bool *)0x0;
}
