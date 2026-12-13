// 功能：析构 StateError 对象。
// 名称：~StateError
// 地址：0xdd7e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateError::~StateError() */

StateError * __thiscall StateError::~StateError(StateError *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_02128c84;
  local_24 = 1;
  uStack_20 = 0x34b;
  local_1c = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_18 = "virtual StateError::~StateError()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"~StateError");
  QDebug::~QDebug(aQStack_28);
  State::~State((State *)this);
  return this;
}
