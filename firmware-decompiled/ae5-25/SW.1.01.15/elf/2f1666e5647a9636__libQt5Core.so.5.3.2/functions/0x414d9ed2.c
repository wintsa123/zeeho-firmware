// 功能：功能未能确认；可见对 setenv 的调用。
// 名称：qputenv
// 地址：0x414d9ed2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qputenv(char const*, QByteArray const&) */

bool qputenv(char *param_1,QByteArray *param_2)

{
  int iVar1;

  iVar1 = setenv(param_1,(char *)(*(int *)(*(int *)param_2 + 0xc) + *(int *)param_2),1);
  return iVar1 == 0;
}
