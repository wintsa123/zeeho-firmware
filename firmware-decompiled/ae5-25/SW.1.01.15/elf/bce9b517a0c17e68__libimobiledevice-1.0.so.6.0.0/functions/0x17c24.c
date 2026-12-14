// 功能：实现 idevice_new_with_options：初始化、分配或创建对象并建立所需关联；调用 usbmuxd_get_device、malloc、strdup、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：idevice_new_with_options
// 地址：0x17c24
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_new_with_options(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  void *__dest;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_114 [2];
  char acStack_10c [44];
  int local_e0;
  byte local_dc [204];

  uVar5 = param_3 & 2;
  if ((int)(param_3 << 0x1d) < 0) {
    uVar5 = uVar5 | 4;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    uVar5 = uVar5 | 8;
  }
  iVar1 = usbmuxd_get_device(param_2,local_114,uVar5);
  if (iVar1 < 1) {
    uVar4 = 0xfffffffd;
  }
  else {
    puVar2 = malloc(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      *param_1 = 0;
      uVar4 = 0xfffffffe;
    }
    else {
      pcVar3 = strdup(acStack_10c);
      puVar2[4] = 0;
      puVar2[1] = local_114[0];
      *puVar2 = pcVar3;
      if (local_e0 == 1) {
        puVar2[2] = 1;
        puVar2[3] = 0;
      }
      else if (local_e0 == 2) {
        puVar2[2] = 2;
        __dest = malloc((uint)local_dc[0]);
        puVar2[3] = __dest;
        memcpy(__dest,local_dc,(uint)local_dc[0]);
      }
      else {
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
      uVar4 = 0;
      *param_1 = puVar2;
    }
  }
  return uVar4;
}
