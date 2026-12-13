// 功能：功能未能确认；可见对 xmlStrcat 的调用。
// 名称：FUN_000766b0
// 地址：0x766b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000766b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  uStack_18 = param_3;
  uVar1 = FUN_00075afc(param_2);
  uVar1 = xmlStrcat(*param_1,uVar1);
  *param_1 = uVar1;
  uVar1 = xmlStrcat(uVar1,&DAT_000b50b7);
  *param_1 = uVar1;
  uVar2 = FUN_00076430(&local_1c,param_2);
  uVar1 = xmlStrcat(uVar1,uVar2);
  *param_1 = uVar1;
  uVar1 = xmlStrcat(uVar1,&DAT_000b50b8);
  *param_1 = uVar1;
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return *param_1;
}
