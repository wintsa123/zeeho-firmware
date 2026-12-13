// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__cxx11::string::length 的调用。
// 名称：ExtractAndSetAuthority
// 地址：0x3244ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00324634 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Http::URI::ExtractAndSetAuthority(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ExtractAndSetAuthority(URI *this,string *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ostream *poVar5;
  bool bVar6;
  ostringstream aoStack_11c [200];
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  string asStack_40 [24];
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;

  iVar2 = std::__cxx11::string::find((char *)param_1,SEPARATOR);
  if (iVar2 == -1) {
    local_14 = 0;
  }
  else {
    local_14 = iVar2 + 3;
  }
  local_18 = 0;
  uVar3 = std::__cxx11::string::length();
  if (local_14 < uVar3) {
    pcVar4 = (char *)std::__cxx11::string::at((uint)param_1);
    if (*pcVar4 != '[') goto LAB_0032451e;
    bVar6 = true;
  }
  else {
LAB_0032451e:
    bVar6 = false;
  }
  cVar1 = (char)param_1;
  if (!bVar6) {
    local_1c = std::__cxx11::string::find(cVar1,0x3a);
    local_20 = std::__cxx11::string::find(cVar1,0x2f);
    local_44 = std::__cxx11::string::find(cVar1,0x3f);
    local_4c = local_1c;
    local_48 = local_20;
    local_54 = &local_4c;
    local_50 = 3;
    local_24 = local_44;
    local_18 = std::min<unsigned_int>(local_44,3);
    goto LAB_0032463c;
  }
  local_18 = std::__cxx11::string::find(cVar1,0x5d);
  if (local_18 != 0xffffffff) {
    local_18 = local_18 + 1;
    goto LAB_0032463c;
  }
  local_28 = (int *)Utils::Logging::GetLogSystem();
  if (local_28 == (int *)0x0) {
LAB_0032456a:
    bVar6 = false;
  }
  else {
    iVar2 = (**(code **)(*local_28 + 8))(local_28);
    if (iVar2 < 2) goto LAB_0032456a;
    bVar6 = true;
  }
  if (bVar6) {
    std::__cxx11::ostringstream::ostringstream(aoStack_11c);
    poVar5 = std::operator<<((ostream *)aoStack_11c,"Malformed uri: ");
    pcVar4 = (char *)std::__cxx11::string::c_str();
    std::operator<<(poVar5,pcVar4);
    (**(code **)(*local_28 + 0x14))(local_28,2,&DAT_0057c594,aoStack_11c);
    std::__cxx11::ostringstream::~ostringstream(aoStack_11c);
  }
LAB_0032463c:
  if (local_18 == 0xffffffff) {
    local_18 = std::__cxx11::string::length();
  }
  std::__cxx11::string::substr((uint)asStack_40,(uint)param_1);
  SetAuthority(this,asStack_40);
  std::__cxx11::string::~string(asStack_40);
  return;
}
