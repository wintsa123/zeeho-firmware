// 功能：功能未能确认；可见调用方 QPainterPath::cubicTo。
// 名称：FUN_41b933ae
// 地址：0x41b933ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b933ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
    iVar2 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    local_14 = param_4;
    puVar1 = (undefined4 *)FUN_41b93302(param_1 + 4);
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    local_14 = 0;
    FUN_41b75d2c(param_1 + 4,&local_1c,puVar1[2],&local_1c,iVar2);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xfe;
  }
  return;
}
