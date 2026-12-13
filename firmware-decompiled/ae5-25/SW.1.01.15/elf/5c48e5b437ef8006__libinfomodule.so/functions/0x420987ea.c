// 功能：功能未能确认；可见对 QString::compare_helper 的调用。
// 名称：operator==
// 地址：0x420987ea
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(char const*, QString const&) */

bool operator==(char *param_1,QString *param_2)

{
  int iVar1;

  iVar1 = *(int *)param_2;
  iVar1 = QString::compare_helper
                    (*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),param_1,0xffffffff,1,
                     param_2);
  return iVar1 == 0;
}
