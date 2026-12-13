// 功能：功能未能确认；可见对 QString::insert、QString::append 的调用。
// 名称：FUN_41b331cc
// 地址：0x41b331cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b331cc(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_50;
  int local_4c;
  undefined4 uStack_48;
  int local_38;
  undefined4 uStack_34;

  local_50 = *param_2;
  FUN_41ad6a76();
  FUN_41ae827e((Parser *)&local_4c,&DAT_41bcd1cc);
  local_38 = local_4c;
  uStack_34 = uStack_48;
  QString::insert(&local_50,0,local_4c,uStack_48);
  QString::append(&local_50,0x7d);
  QCss::Parser::Parser((Parser *)&local_4c,(QString *)&local_50,false);
  FUN_41b343ec(&local_38);
  QCss::Parser::parse((Parser *)&local_4c,&local_38,0);
  if (*(int *)(local_38 + 4) == 1) {
    FUN_41b32b8c(param_1,local_38 + *(int *)(local_38 + 0xc) + 4,param_3);
  }
  FUN_41b2cc24(&local_38);
  FUN_41b3444a((Parser *)&local_4c);
  FUN_41ad6ade(&local_50);
  return;
}
