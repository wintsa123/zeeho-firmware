// 功能：实现 idevice_connect：初始化、分配或创建对象并建立所需关联；调用 usbmuxd_connect、malloc、idevice_get_udid、strerror、debug_info_real，使用字符串 "idevice_connect"，根据条件分支处理，读写参数对象字段。
// 名称：idevice_connect
// 地址：0x201ac
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_connect(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *pvVar4;

  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 4) == 1) {
      iVar1 = usbmuxd_connect(*(undefined4 *)(param_1 + 8));
      if (-1 < iVar1) {
        pvVar4 = malloc(0x10);
        *(undefined4 *)((int)pvVar4 + 4) = 1;
        *(int *)((int)pvVar4 + 8) = iVar1;
        *(undefined4 *)((int)pvVar4 + 0xc) = 0;
        idevice_get_udid(param_1,pvVar4);
        *param_3 = pvVar4;
        return 0;
      }
      pcVar2 = strerror(-iVar1);
      debug_info_real("idevice_connect","src/idevice.c",0x146,
                      "ERROR: Connecting to usbmuxd failed: %d (%s)",iVar1,pcVar2);
    }
    else {
      debug_info_real("idevice_connect","src/idevice.c",0x151,"Unknown connection type %d",
                      *(int *)(param_1 + 4),param_2);
    }
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}
