// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsObject、cJSON_AS4CPP_IsNull 的调用。
// 名称：AsObject
// 地址：0x369648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsObject() const */

undefined4 __thiscall Aws::Utils::Json::JsonView::AsObject(JsonView *this)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = cJSON_AS4CPP_IsObject(*(undefined4 *)this);
  if ((iVar1 == 0) && (iVar1 = cJSON_AS4CPP_IsNull(*(undefined4 *)this), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsObject(m_value) || cJSON_AS4CPP_IsNull(m_value)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x206,"Aws::Utils::Json::JsonView Aws::Utils::Json::JsonView::AsObject() const");
  }
  JsonView((JsonView *)&local_c,*(cJSON **)this);
  return local_c;
}
