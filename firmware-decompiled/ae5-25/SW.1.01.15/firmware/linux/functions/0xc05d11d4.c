// 功能：功能未能确认；可见对 strlen、kstrdup 的调用。
// 名称：usb_string_copy
// 地址：0xc05d11d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_string_copy(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  bool bVar5;

  sVar1 = strlen(param_1);
  iVar4 = *param_2;
  if (0x7e < sVar1) {
    return 0xffffffb5;
  }
  iVar2 = kstrdup(param_1,0x24000c0);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  cVar3 = *(char *)(iVar2 + (sVar1 - 1));
  bVar5 = cVar3 == '\n';
  if (bVar5) {
    cVar3 = '\0';
  }
  if (bVar5) {
    *(char *)(iVar2 + (sVar1 - 1)) = cVar3;
  }
  kfree(iVar4);
  *param_2 = iVar2;
  return 0;
}
