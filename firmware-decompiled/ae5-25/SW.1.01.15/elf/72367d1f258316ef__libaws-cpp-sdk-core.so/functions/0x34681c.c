// 功能：功能未能确认；可见对 Destroy、cJSON_AS4CPP_CreateNumber 的调用。
// 名称：AsDouble
// 地址：0x34681c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsDouble(double) */

Document * __thiscall Aws::Utils::Document::AsDouble(Document *this,double param_1)

{
  undefined4 uVar1;

  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateNumber(SUB84(param_1,0));
  *(undefined4 *)this = uVar1;
  return this;
}
