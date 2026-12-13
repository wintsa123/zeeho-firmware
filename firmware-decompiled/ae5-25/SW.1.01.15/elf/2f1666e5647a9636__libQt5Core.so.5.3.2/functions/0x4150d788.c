// 功能：QString：比较两个值是否相等。
// 名称：operator==
// 地址：0x4150d788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QLatin1String) const */

bool __thiscall QString::operator==(QString *this,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)this;
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 == param_2) {
    bVar1 = true;
    if (iVar2 != 0) {
      iVar2 = compare_helper((QString *)(iVar3 + *(int *)(iVar3 + 0xc)),iVar2,param_2,param_3,1);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
