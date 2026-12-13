// 功能：功能未能确认；可见对 cJSON_AS4CPP_IsNumber、__assert_fail 的调用。
// 名称：AsInt64
// 地址：0x36949c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::AsInt64() const */

undefined8 __thiscall Aws::Utils::Json::JsonView::AsInt64(JsonView *this)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = cJSON_AS4CPP_IsNumber(*(undefined4 *)this);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cJSON_AS4CPP_IsNumber(m_value)",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/json/JsonSerializer.cpp"
                  ,0x1e4,"int64_t Aws::Utils::Json::JsonView::AsInt64() const");
  }
  if (*(int *)(*(int *)this + 0x10) == 0) {
    uVar2 = __aeabi_d2lz(*(undefined4 *)(*(int *)this + 0x18),*(undefined4 *)(*(int *)this + 0x1c));
  }
  else {
    uVar2 = StringUtils::ConvertToInt64(*(char **)(*(int *)this + 0x10));
  }
  return uVar2;
}
