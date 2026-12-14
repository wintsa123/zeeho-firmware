// 功能：PropertyDelegate::GetBlackLightFromProperty：读取属性 persist.sys.blacklight_level，经 std::string/atoi 转整数并打印日志；超过 255 时返回 0xfffffffe 作为非法值。
// 名称：GetBlackLightFromProperty
// 地址：0x117858
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::GetBlackLightFromProperty() */

uint PropertyDelegate::GetBlackLightFromProperty(void)

{
  size_t sVar1;
  uint uVar2;
  QDebug *pQVar3;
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
  uStack_b8 = 0x8c;
  local_b4 = "../Menu/DataExchagne/PropertyDelegate.h";
  local_b0 = "static int PropertyDelegate::GetBlackLightFromProperty()";
  local_ac = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)
           QDebug::operator<<(aQStack_c0,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetBlackLightFromProperty");
  QDebug::operator<<(pQVar3,uVar2);
  QDebug::~QDebug(aQStack_c0);
  if (0xff < uVar2) {
    uVar2 = 0xfffffffe;
  }
  std::__cxx11::string::_M_dispose();
  return uVar2;
}
