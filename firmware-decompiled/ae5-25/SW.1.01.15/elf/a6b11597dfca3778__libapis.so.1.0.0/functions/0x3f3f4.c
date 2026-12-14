// 功能：PlatformControlPrivate::getCustomerVer()：通过内部对象虚函数（vtable+0x34）取客户版本 C 串并转换为 QString 返回。
// 名称：getCustomerVer
// 地址：0x3f3f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::getCustomerVer() */

void PlatformControlPrivate::getCustomerVer(void)

{
  undefined4 *in_r0;
  char *pcVar1;
  undefined4 uVar2;
  int in_r1;
  int in_r2;
  char *in_r3;
  undefined4 local_14;
  int local_10;
  char *pcStack_c;

  *in_r0 = &QArrayData::shared_null;
  local_10 = in_r2;
  pcStack_c = in_r3;
  pcVar1 = (char *)(**(code **)(**(int **)(in_r1 + 4) + 0x34))();
  QLatin1String::QLatin1String((QLatin1String *)&local_10,pcVar1);
  uVar2 = QString::fromLatin1_helper(pcStack_c,local_10);
  local_14 = *in_r0;
  *in_r0 = uVar2;
  QString::~QString((QString *)&local_14);
  return;
}
