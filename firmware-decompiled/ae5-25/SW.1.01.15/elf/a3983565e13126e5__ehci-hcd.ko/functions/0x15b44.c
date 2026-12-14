// 功能：实现 ehci_endpoint_reset：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN_00014bb8、FUN_00015030、warn_slowpath_fmt，使用字符串 "drivers/usb/host/ehci-hcd.c"，根据条件分支处理，读写参数对象字段。
// 名称：ehci_endpoint_reset
// 地址：0x15b44
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_endpoint_reset(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(byte *)(param_2 + 3) & 3;
  if (1 < uVar2 - 2) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 != 0) {
    if ((int *)(iVar1 + 0xc) == *(int **)(iVar1 + 0xc)) {
      if ((*(byte *)(param_2 + 2) & 0x80) == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = 0;
      }
      iVar3 = *(int *)(iVar1 + 0x28) + iVar3;
      *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & ~(1 << (*(byte *)(param_2 + 2) & 0xf));
      *(byte *)(iVar1 + 0x4e) = *(byte *)(iVar1 + 0x4e) | 0x20;
      if (uVar2 == 2) {
        if (*(char *)(iVar1 + 0x4c) == '\x01') {
          FUN_00014bb8();
        }
      }
      else {
        FUN_00015030(param_1 + 0x188);
      }
    }
    else if (_LANCHOR3 == '\0') {
      _LANCHOR3 = '\x01';
      warn_slowpath_fmt("drivers/usb/host/ehci-hcd.c",0x44e,"clear_halt for a busy endpoint\n");
    }
  }
  return;
}
