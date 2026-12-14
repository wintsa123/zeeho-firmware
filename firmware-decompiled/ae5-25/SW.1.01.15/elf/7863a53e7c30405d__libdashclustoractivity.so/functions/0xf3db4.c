// 功能：BaseTheme::GetBlackLightFromProperty：从系统属性读背光等级；property_get 读 persist.sys.blacklight_level 后用 atoi 转 int 并打印调试日志，值超过 0xff 时返回 0xfffffffe，否则返回该值。
// 名称：GetBlackLightFromProperty
// 地址：0xf3db4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::GetBlackLightFromProperty() */

uint BaseTheme::GetBlackLightFromProperty(void)

{
  size_t sVar1;
  uint uVar2;
  QDebug *this;
  QDebug aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8 [2];
  char acStack_a0 [16];
  char local_90 [128];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  property_get("persist.sys.blacklight_level",local_90,&DAT_00192442);
  local_a8[0] = acStack_a0;
  sVar1 = strlen(local_90);
  std::__cxx11::string::_M_construct<char_const*>(local_a8,local_90,local_90 + sVar1,0);
  uVar2 = atoi(local_a8[0]);
  local_bc = 1;
  uStack_b8 = 0xed;
  local_b4 = "../../../baseview/basetheme.h";
  local_b0 = "int BaseTheme::GetBlackLightFromProperty()";
  local_ac = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_c0,"GetBlackLightFromProperty");
  QDebug::operator<<(this,uVar2);
  QDebug::~QDebug(aQStack_c0);
  if (0xff < uVar2) {
    uVar2 = 0xfffffffe;
  }
  std::__cxx11::string::_M_dispose();
  return uVar2;
}
