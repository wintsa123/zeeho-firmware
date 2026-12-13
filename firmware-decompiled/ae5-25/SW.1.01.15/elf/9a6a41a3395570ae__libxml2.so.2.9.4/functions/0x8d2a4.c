// 功能：功能未能确认；可见对 xmlStrcat 的调用。
// 名称：FUN_0008d2a4
// 地址：0x8d2a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d2a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int local_24;

  local_24 = 0;
  FUN_0008acc8(&local_24,param_1);
  local_24 = xmlStrcat(local_24,param_5);
  local_24 = xmlStrcat(local_24,".\n");
  FUN_0008aec8(param_1,1,param_2,param_3,0,local_24,param_6,param_7,param_8,0);
  if (local_24 != 0) {
    (*xmlFree)();
  }
  return;
}
