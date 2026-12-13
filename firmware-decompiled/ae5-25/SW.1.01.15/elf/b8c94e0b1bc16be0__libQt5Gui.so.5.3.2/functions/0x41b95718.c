// 功能：功能未能确认；可见调用方 QPathClipper::doClip。
// 名称：FUN_41b95718
// 地址：0x41b95718
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b95718(int param_1)

{
  uint *puVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 4); iVar2 = iVar2 + 1) {
    puVar1 = (uint *)FUN_41b97ed8(param_1,iVar2);
    if ((*puVar1 & 0x30) == 0x30) {
      FUN_41b952fc(param_1,iVar2);
      *puVar1 = *puVar1 & 0xffffffcf;
    }
  }
  return;
}
