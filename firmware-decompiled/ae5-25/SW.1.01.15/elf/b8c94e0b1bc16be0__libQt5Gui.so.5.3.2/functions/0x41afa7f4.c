// 功能：功能未能确认；可见对 QIODevice::isOpen、QIODevice::isWritable 的调用。
// 名称：FUN_41afa7f4
// 地址：0x41afa7f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afa7f4(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_18;

  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_18 = 0x11;
    pcVar3 = "Device is not set";
  }
  else {
    iVar1 = QIODevice::isOpen();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x34))(*(int **)(param_1 + 4),2);
    }
    iVar1 = QIODevice::isWritable();
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        return iVar1;
      }
      iVar2 = FUN_41afa4f0(*(undefined4 *)(param_1 + 4),param_1);
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x24) = 2;
        FUN_41af952c(param_1 + 0x28,0x18,"Unsupported image format");
        return 0;
      }
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
    local_18 = 0x13;
    pcVar3 = "Device not writable";
  }
  FUN_41af952c(param_1 + 0x28,local_18,pcVar3);
  return 0;
}
