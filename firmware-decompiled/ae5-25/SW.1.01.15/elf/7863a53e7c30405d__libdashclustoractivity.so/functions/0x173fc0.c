// 功能：功能未能确认；可见对 property_get、strlen 的调用。
// 名称：PROread_FCWvaildSta
// 地址：0x173fc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::PROread_FCWvaildSta() */

int SetMessageBox::PROread_FCWvaildSta(void)

{
  size_t sVar1;
  int iVar2;
  char *local_a8 [2];
  char acStack_a0 [16];
  char local_90 [132];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  property_get("persist.sys.fcwsta",local_90,"1");
  local_a8[0] = acStack_a0;
  sVar1 = strlen(local_90);
  std::__cxx11::string::_M_construct<char_const*>(local_a8,local_90,local_90 + sVar1,0);
  iVar2 = atoi(local_a8[0]);
  if (1 < iVar2 - 1U) {
    iVar2 = 1;
  }
  std::__cxx11::string::_M_dispose();
  return iVar2;
}
