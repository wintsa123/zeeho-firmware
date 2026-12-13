// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::c_str 的调用。
// 名称：ShouldUseColor
// 地址：0xac4ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ShouldUseColor(bool) */

undefined4 testing::internal::ShouldUseColor(bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  string asStack_34 [27];
  char local_19;
  char *local_18;
  char *local_14;

  std::__cxx11::string::string(asStack_34,(string *)FLAGS_gtest_color_abi_cxx11_);
  local_14 = (char *)std::__cxx11::string::c_str();
  iVar1 = String::CaseInsensitiveCStringEquals(local_14,"auto");
  if (iVar1 == 0) {
    iVar1 = String::CaseInsensitiveCStringEquals(local_14,"yes");
    if ((((iVar1 == 0) &&
         (iVar1 = String::CaseInsensitiveCStringEquals(local_14,"true"), iVar1 == 0)) &&
        (iVar1 = String::CaseInsensitiveCStringEquals(local_14,"t"), iVar1 == 0)) &&
       (iVar1 = String::CStringEquals(local_14,"1"), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    local_18 = (char *)posix::GetEnv("TERM");
    iVar1 = String::CStringEquals(local_18,"xterm");
    if ((((iVar1 == 0) && (iVar1 = String::CStringEquals(local_18,"xterm-color"), iVar1 == 0)) &&
        ((iVar1 = String::CStringEquals(local_18,"xterm-256color"), iVar1 == 0 &&
         ((iVar1 = String::CStringEquals(local_18,"screen"), iVar1 == 0 &&
          (iVar1 = String::CStringEquals(local_18,"screen-256color"), iVar1 == 0)))))) &&
       ((iVar1 = String::CStringEquals(local_18,"tmux"), iVar1 == 0 &&
        ((((iVar1 = String::CStringEquals(local_18,"tmux-256color"), iVar1 == 0 &&
           (iVar1 = String::CStringEquals(local_18,"rxvt-unicode"), iVar1 == 0)) &&
          (iVar1 = String::CStringEquals(local_18,"rxvt-unicode-256color"), iVar1 == 0)) &&
         ((iVar1 = String::CStringEquals(local_18,"linux"), iVar1 == 0 &&
          (iVar1 = String::CStringEquals(local_18,"cygwin"), iVar1 == 0)))))))) {
      local_19 = '\0';
    }
    else {
      local_19 = '\x01';
    }
    if ((param_1) && (local_19 != '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  std::__cxx11::string::~string(asStack_34);
  return uVar2;
}
