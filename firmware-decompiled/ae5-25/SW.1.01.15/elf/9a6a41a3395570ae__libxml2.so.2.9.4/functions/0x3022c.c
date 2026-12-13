// 功能：功能未能确认；可见对 xmlAddDocEntity 的调用。
// 名称：xmlNewEntity
// 地址：0x3022c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNewEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      xmlAddDocEntity();
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  iVar2 = FUN_0002f6c4(uVar1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x20) = param_1;
  }
  return;
}
