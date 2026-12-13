// 功能：功能未能确认；可见对 testing::internal::WideStringToUtf8_abi_cxx11_、string 的调用。
// 名称：FUN_000a8096
// 地址：0xa8096
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a8096(int param_1,int param_2,Message *param_3)

{
  internal aiStack_28 [27];
  char local_d;
  int local_c;

  local_c = 0;
  while (local_c != param_2) {
    if (*(int *)(local_c * 4 + param_1) == 0) {
      local_d = '\0';
      testing::Message::operator<<(param_3,&local_d);
      local_c = local_c + 1;
    }
    else {
      testing::internal::WideStringToUtf8_abi_cxx11_
                (aiStack_28,(wchar_t *)(param_1 + local_c * 4),param_2 - local_c);
      testing::Message::operator<<(param_3,(string *)aiStack_28);
      std::__cxx11::string::~string((string *)aiStack_28);
      for (; (local_c != param_2 && (*(int *)(local_c * 4 + param_1) != 0)); local_c = local_c + 1)
      {
      }
    }
  }
  return;
}
