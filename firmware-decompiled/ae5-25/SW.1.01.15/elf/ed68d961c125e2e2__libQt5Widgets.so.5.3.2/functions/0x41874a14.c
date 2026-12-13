// 功能：功能未能确认；可见对 QRegion::QRegion、QRegion 的调用。
// 名称：FUN_41874a14
// 地址：0x41874a14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874a14(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  if (param_1 != 0) {
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xf7;
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xef;
    *(byte *)(*(int *)(param_1 + 4) + 0xfe) = *(byte *)(*(int *)(param_1 + 4) + 0xfe) & 0xdf;
    iVar2 = *(int *)(param_1 + 4);
    local_14 = param_2;
    uStack_10 = param_3;
    QRegion::QRegion((QRegion *)&local_14);
    uVar1 = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 0x70) = local_14;
    local_14 = uVar1;
    QRegion::~QRegion((QRegion *)&local_14);
  }
  return;
}
