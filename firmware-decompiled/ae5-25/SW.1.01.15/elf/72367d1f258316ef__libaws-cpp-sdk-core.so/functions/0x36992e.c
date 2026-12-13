// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsObject、std::__cxx11::string::c_str 的调用。
// 名称：KeyExists
// 地址：0x36992e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::KeyExists(std::__cxx11::string const&) const */

bool __thiscall Aws::Utils::Json::JsonView::KeyExists(JsonView *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  if (iVar1 == 0) {
    bVar4 = false;
  }
  else {
    uVar3 = *(undefined4 *)this;
    uVar2 = std::__cxx11::string::c_str();
    iVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar2,extraout_r2,uVar2,param_1);
    bVar4 = iVar1 != 0;
  }
  return bVar4;
}
