// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsObject、std::__cxx11::string::c_str 的调用。
// 名称：ValueExists
// 地址：0x3698ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::ValueExists(std::__cxx11::string const&) const */

undefined4 __thiscall Aws::Utils::Json::JsonView::ValueExists(JsonView *this,string *param_1)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = *(undefined4 *)this;
    uVar2 = std::__cxx11::string::c_str();
    iVar1 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar3,uVar2,extraout_r2,uVar2,param_1);
    if ((iVar1 == 0) || (iVar1 = cJSON_AS4CPP_IsNull(iVar1), iVar1 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
