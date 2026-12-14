// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_000248c4、QDBusError、QDBusError::name、FUN_000248ee，使用字符串 "QDBusError("，并访问全局量 DAT_00043ab7，读写参数对象字段。
// 名称：operator<<
// 地址：0x24802
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QDBusError const&) */

int * operator<<(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;
  int *piStack_20;
  int *piStack_1c;

  *(undefined1 *)(*param_2 + 0x14) = 0;
  piStack_20 = param_1;
  piStack_1c = param_2;
  uVar1 = FUN_000248c4(param_2,"QDBusError(");
  QDBusError::name();
  uVar1 = FUN_000248ee(uVar1,&piStack_20);
  uVar1 = FUN_000248c4(uVar1,&DAT_00043ab7);
  QDBusError::message();
  puVar2 = (undefined4 *)FUN_000248ee(uVar1,&piStack_1c);
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_000248b0(puVar2);
  FUN_00022f08(&piStack_1c);
  FUN_00022f08(&piStack_20);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
