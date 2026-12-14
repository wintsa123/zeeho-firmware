// 功能：operator==(char const*, QString const&)：把 C 字符串按大小写不敏感方式与 QString 比较，相等返回 true。
// 名称：operator==
// 地址：0x40af0
// 组件：libapis.so.1.0.0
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
