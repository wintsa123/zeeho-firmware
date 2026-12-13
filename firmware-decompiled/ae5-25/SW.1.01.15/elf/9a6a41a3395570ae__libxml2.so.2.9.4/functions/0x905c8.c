// 功能：功能未能确认；检查条件 param_8 == 0。
// 名称：FUN_000905c8
// 地址：0x905c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000905c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  FUN_0008ffb0(&local_30);
  if (param_8 == 0) {
    param_8 = FUN_00089f94(param_7);
  }
  iVar1 = local_30;
  uVar2 = FUN_0008a730(local_2c,param_6,param_5);
  FUN_0008d314(param_1,param_3,0xbbc,0,0,0,
               "%s, attribute \'%s\': The QName value \'%s\' does not resolve to a(n) %s.\n",iVar1,
               param_4,uVar2,param_8,0);
  if (local_30 != 0) {
    (*xmlFree)();
    local_30 = 0;
  }
  if (local_2c[0] != 0) {
    (*xmlFree)();
  }
  return;
}
