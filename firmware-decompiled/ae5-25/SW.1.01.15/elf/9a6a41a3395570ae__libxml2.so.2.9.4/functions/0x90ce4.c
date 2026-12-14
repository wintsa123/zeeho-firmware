// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、xmlStrdup、xmlStrcat、FUN_0008a0a0、FUN_0008d314，使用字符串 "%s:"，根据条件分支处理。
// 名称：FUN_00090ce4
// 地址：0x90ce4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00090ce4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int local_2c [2];

  local_2c[0] = 0;
  FUN_0008ffb0(local_2c,param_3,param_4);
  uVar1 = xmlStrdup("%s: ");
  uVar1 = xmlStrcat(uVar1,param_5);
  iVar2 = xmlStrcat(uVar1,".\n");
  if (param_4 == 0 && param_3 != 0) {
    param_4 = FUN_0008a0a0(param_3);
  }
  FUN_0008d314(param_1,param_4,param_2,0,0,0,iVar2,local_2c[0],param_6,param_7,param_8,0);
  if (local_2c[0] != 0) {
    (*xmlFree)();
    local_2c[0] = 0;
  }
  if (iVar2 != 0) {
    (*xmlFree)(iVar2);
  }
  return;
}
