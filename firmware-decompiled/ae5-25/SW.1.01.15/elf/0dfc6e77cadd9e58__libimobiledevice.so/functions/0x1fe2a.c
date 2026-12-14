// 功能：实现 idevice_new：初始化、分配或创建对象并建立所需关联；调用 usbmuxd_get_device_by_udid、malloc、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：idevice_new
// 地址：0x1fe2a
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_new(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_44 [2];
  char acStack_3c [48];

  iVar1 = usbmuxd_get_device_by_udid(param_2,local_44);
  if (iVar1 < 1) {
    uVar4 = 0xfffffffd;
  }
  else {
    puVar2 = malloc(0xc);
    pcVar3 = strdup(acStack_3c);
    puVar2[1] = 1;
    *param_1 = puVar2;
    puVar2[2] = local_44[0];
    *puVar2 = pcVar3;
    uVar4 = 0;
  }
  return uVar4;
}
