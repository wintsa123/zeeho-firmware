// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::string::c_str 的调用。
// 名称：GetArray
// 地址：0x3696ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::GetArray(std::__cxx11::string const&) const */

JsonView * __thiscall Aws::Utils::Json::JsonView::GetArray(JsonView *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  JsonView *this_00;
  undefined4 uVar6;
  uint local_18;
  cJSON *local_14;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_value",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x20c,
                  "Aws::Utils::Array<Aws::Utils::Json::JsonView> Aws::Utils::Json::JsonView::GetArray(const String&) const"
                 );
  }
  uVar6 = *(undefined4 *)param_1;
  uVar2 = std::__cxx11::string::c_str();
  iVar3 = cJSON_AS4CPP_GetObjectItemCaseSensitive(uVar6,uVar2);
  iVar4 = cJSON_AS4CPP_IsArray(iVar3);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsArray(array)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x20e,
                  "Aws::Utils::Array<Aws::Utils::Json::JsonView> Aws::Utils::Json::JsonView::GetArray(const String&) const"
                 );
  }
  uVar5 = cJSON_AS4CPP_GetArraySize(iVar3);
  Array<Aws::Utils::Json::JsonView>::Array((Array<Aws::Utils::Json::JsonView> *)this,uVar5);
  local_14 = *(cJSON **)(iVar3 + 8);
  local_18 = 0;
  while( true ) {
    if ((local_14 == (cJSON *)0x0) ||
       (uVar5 = Array<Aws::Utils::Json::JsonView>::GetLength
                          ((Array<Aws::Utils::Json::JsonView> *)this), uVar5 <= local_18)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    this_00 = (JsonView *)
              Array<Aws::Utils::Json::JsonView>::operator[]
                        ((Array<Aws::Utils::Json::JsonView> *)this,local_18);
    operator=(this_00,local_14);
    local_18 = local_18 + 1;
    local_14 = *(cJSON **)local_14;
  }
  return this;
}
