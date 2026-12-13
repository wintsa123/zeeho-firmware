// 功能：ReflectFactory：清除 Class。
// 名称：clearClass
// 地址：0x116908
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ReflectFactory::clearClass() */

void __thiscall ReflectFactory::clearClass(ReflectFactory *this)

{
  undefined4 *puVar1;
  QDebug *this_00;
  ReflectFactory *this_01;
  int *piVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  puVar1 = (undefined4 *)constructors(this);
  local_24 = *puVar1;
  *puVar1 = &QHashData::shared_null;
  QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash
            ((QHash<QByteArray,QWidget*(*)(QWidget*)> *)&local_24);
  local_24 = 1;
  uStack_20 = 0x19;
  local_1c = "../Menu/common/ReflectFactory.h";
  local_18 = "static void ReflectFactory::clearClass()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)
            QDebug::operator<<(aQStack_28,
                               "[LOG]:[MENU]:[LIULE]:*******************************************************"
                              );
  this_01 = (ReflectFactory *)QDebug::operator<<(this_00,"ReflectFactory clearClass");
  piVar2 = (int *)constructors(this_01);
  QDebug::operator<<((QDebug *)this_01,*(int *)(*piVar2 + 0xc));
  QDebug::~QDebug(aQStack_28);
  return;
}
