// 功能：功能未能确认；可见对 xmlStopParser 的调用。
// 名称：FUN_00093dbc
// 地址：0x93dbc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00093dbc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  if ((-1 < *(int *)(param_1 + 0x60)) &&
     (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0xb0) || *(int *)(param_1 + 0xb0) == -1)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x20);
    if ((int)(uVar2 << 0x1a) < 0) {
      *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) = uVar2 ^ 0x20;
    }
    iVar1 = FUN_00093c14(param_1,4,param_2,param_3,3);
    if (iVar1 == -1) {
      FUN_0008dcbc(param_1,"xmlSchemaSAXHandleCDataSection","calling xmlSchemaVPushText()");
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      xmlStopParser(*(undefined4 *)(param_1 + 0x28));
      return;
    }
  }
  return;
}
