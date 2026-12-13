// 功能：功能未能确认；可见对 compare_helper 的调用。
// 名称：operator>
// 地址：0x4150d7e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QLatin1String) const */

bool __thiscall QString::operator>(QString *this,undefined4 param_2,char *param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    bVar1 = false;
    if (*(int *)(iVar2 + 4) != 0) {
      bVar1 = true;
    }
  }
  else {
    iVar2 = compare_helper((QString *)(iVar2 + *(int *)(iVar2 + 0xc)),*(int *)(iVar2 + 4),param_2,
                           param_3,1,param_2);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}
