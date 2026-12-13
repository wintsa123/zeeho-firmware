// 功能：功能未能确认；可见对 host、qTopLevelDomain 的调用。
// 名称：topLevelDomain
// 地址：0x41564528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::topLevelDomain(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::topLevelDomain(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  host(&uStack_1c,param_2,0x7f00000);
  qTopLevelDomain((QString *)&local_20);
  FUN_414d7bdc(&uStack_1c);
  if (param_3 << 10 < 0) {
    FUN_41569074(param_1,&local_20,0);
  }
  else {
    *param_1 = local_20;
    local_20 = (undefined4 *)QArrayData::shared_null;
  }
  FUN_414d7bdc(&local_20);
  return param_1;
}
