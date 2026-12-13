// 功能：功能未能确认；可见对 buffer_read_from_filename、memcmp 的调用。
// 名称：plist_read_from_filename
// 地址：0x18f9c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 plist_read_from_filename(undefined4 param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_24;
  uint local_20;
  int iStack_1c;

  local_24 = (void *)0x0;
  if ((param_2 == 0) ||
     (buffer_read_from_filename(param_2,&local_24,&local_20), pvVar1 = local_24,
     local_24 == (void *)0x0)) {
    uVar2 = 0;
  }
  else {
    if ((iStack_1c == 0 && local_20 < 9) || (iVar3 = memcmp(local_24,"bplist00",8), iVar3 != 0)) {
      plist_from_xml(pvVar1,local_20,param_1);
    }
    else {
      plist_from_bin(pvVar1,local_20,param_1);
    }
    free(local_24);
    uVar2 = 1;
  }
  return uVar2;
}
