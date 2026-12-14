// 功能：DocumentView::ValueExists(const string&) const：仅在当前为对象且按键查到非 null 子项时返回 true；非对象或键缺失/值为 null 返回 false。
// 名称：ValueExists
// 地址：0x3476fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::ValueExists(std::__cxx11::string const&) const */

undefined4 __thiscall Aws::Utils::DocumentView::ValueExists(DocumentView *this,string *param_1)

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
