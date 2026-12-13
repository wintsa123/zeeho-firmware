// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_4191c0a2
// 地址：0x4191c0a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c0a2(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *local_10;
  char *pcStack_c;

  local_10 = param_1;
  pcStack_c = param_2;
  if (param_2 == (char *)0x0) {
    FUN_418a7724(&local_10,&DAT_419a2261);
    uVar1 = QString::fromLatin1_helper(pcStack_c,(int)local_10);
    *param_1 = uVar1;
  }
  else {
    *param_1 = *(undefined4 *)param_2;
    FUN_4186dff2();
  }
  return param_1;
}
