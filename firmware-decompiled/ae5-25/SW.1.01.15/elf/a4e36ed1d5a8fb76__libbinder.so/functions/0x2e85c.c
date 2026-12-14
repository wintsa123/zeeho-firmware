// 功能：实现 operator<<：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、sprintf、strchr、strcat、strlen，使用字符串 "%g"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x2e85c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, double) */

android * __thiscall android::operator<<(android *this,TextOutput *param_1,double param_2)

{
  char *pcVar1;
  size_t sVar2;
  char acStack_50 [68];

  sprintf(acStack_50,"%g",SUB84(param_2,0),(int)((ulonglong)param_2 >> 0x20));
  pcVar1 = strchr(acStack_50,0x2e);
  if (((pcVar1 == (char *)0x0) && (pcVar1 = strchr(acStack_50,0x65), pcVar1 == (char *)0x0)) &&
     (pcVar1 = strchr(acStack_50,0x45), pcVar1 == (char *)0x0)) {
    strcat(acStack_50,".0");
  }
  sVar2 = strlen(acStack_50);
  (**(code **)(*(int *)this + 8))(this,acStack_50,sVar2);
  return this;
}
