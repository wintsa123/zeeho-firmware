// 功能：功能未能确认；可见对 usbmuxd_read_pair_record、memcmp 的调用。
// 名称：userpref_read_pair_record
// 地址：0x18474
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 userpref_read_pair_record(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_20 = (void *)0x0;
  local_1c = 0;
  uStack_18 = param_3;
  iVar2 = usbmuxd_read_pair_record(param_1,&local_20,&local_1c);
  pvVar1 = local_20;
  if (iVar2 < 0) {
    if (local_20 != (void *)0x0) {
      free(local_20);
    }
    uVar4 = 0xfffffffe;
  }
  else {
    *param_2 = 0;
    iVar3 = memcmp(local_20,"bplist00",8);
    if (iVar3 == 0) {
      plist_from_bin(pvVar1);
    }
    else {
      plist_from_xml(pvVar1,local_1c,param_2);
    }
    free(local_20);
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = 0xffffff00;
    }
  }
  return uVar4;
}
