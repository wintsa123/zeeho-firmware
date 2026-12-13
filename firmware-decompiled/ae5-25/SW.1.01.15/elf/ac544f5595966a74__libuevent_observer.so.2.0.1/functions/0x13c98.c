// 功能：Uevent：查找 Param。
// 名称：findParam
// 地址：0x13c98
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::findParam(char const*) */

undefined4 __thiscall service_utils::Uevent::findParam(Uevent *this,char *param_1)

{
  size_t __n;
  int iVar1;
  int iVar2;
  Uevent *pUVar3;

  __n = strlen(param_1);
  iVar2 = 0;
  pUVar3 = this + 0x14;
  while( true ) {
    if (*(char **)pUVar3 == (char *)0x0) {
      return 0;
    }
    iVar1 = strncmp(*(char **)pUVar3,param_1,__n);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    pUVar3 = pUVar3 + 4;
    if (iVar2 == 0x20) {
      return 0;
    }
  }
  return *(undefined4 *)(this + iVar2 * 4 + 0x94);
}
