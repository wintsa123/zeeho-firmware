// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x88 处的操作。
// 名称：FUN_41973ae2
// 地址：0x41973ae2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41973ae2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar3 = *(int *)(param_1 + 4);
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_4197322c(iVar3 + 0x44);
  *(undefined4 *)(iVar3 + 0x88) = 0;
  local_1c = *(undefined4 *)(iVar3 + 0x98);
  iVar5 = iVar3 + 0x8c;
  *(undefined4 **)(iVar3 + 0x98) = &QListData::shared_null;
  FUN_4189290c(&local_1c);
  for (iVar4 = 0; iVar1 = FUN_4195fee0(iVar5), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_4195ff1a(iVar5,iVar4);
    if (*piVar2 != 0) {
      *(undefined4 *)(*(int *)(*piVar2 + 4) + 0x7c) = 0xffffffff;
    }
  }
  FUN_419747a4(iVar5);
  FUN_419747a4(iVar3 + 0x90);
  FUN_419747a4(iVar3 + 0x94);
  *(undefined1 *)(iVar3 + 0x85) = 1;
  return;
}
