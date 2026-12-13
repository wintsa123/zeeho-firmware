// 功能：功能未能确认；可见对 cJSON_AS4CPP_CreateObject、cJSON_AS4CPP_CreateNumber 的调用。
// 名称：WithDouble
// 地址：0x3467ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithDouble(char const*, double) */

Document * __thiscall Aws::Utils::Document::WithDouble(Document *this,char *param_1,double param_2)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = cJSON_AS4CPP_CreateNumber(SUB84(param_2,0));
  FUN_0034651a(*(undefined4 *)this,param_1,uVar1);
  return this;
}
