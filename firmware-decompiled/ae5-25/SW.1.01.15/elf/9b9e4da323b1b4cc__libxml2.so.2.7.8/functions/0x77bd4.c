// 功能：功能未能确认；可见对 xmlStrcat 的调用。
// 名称：FUN_00077bd4
// 地址：0x77bd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00077bd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int local_24 [2];

  local_24[0] = 0;
  FUN_000764dc(local_24,param_1);
  local_24[0] = xmlStrcat(local_24[0],param_4);
  local_24[0] = xmlStrcat(local_24[0],".\n");
  FUN_000768f6(param_1,1,param_2,param_3,0,local_24[0],param_5,param_6,param_7,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
  }
  return;
}
