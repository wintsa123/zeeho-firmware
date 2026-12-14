// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb_get_config_descriptor、FUN_0001f724、libusb_free_config_descriptor、libusb_error_name、__android_log_print，使用字符串 "[%s:%d] Error getting configure descriptor[%s…"，并访问全局量 LAB_0001f830，根据条件分支处理。
// 名称：FUN_0001f7dc
// 地址：0x1f7dc
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001f7dc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_2c [2];

  if ((*(short *)(param_3 + 8) == 0x1a0a) || (*(short *)(param_3 + 10) == 0x200)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
    for (uVar5 = 0; (int)uVar5 < (int)(uint)*(byte *)(param_3 + 0x11); uVar5 = uVar5 + 1) {
      iVar2 = libusb_get_config_descriptor(param_2,uVar5 & 0xff,local_2c);
      if (iVar2 == 0) {
        bVar1 = *(byte *)(local_2c[0] + 8);
        if (bVar1 < 0x33) {
LAB_0001f830:
          iVar4 = 0;
        }
        else {
          iVar2 = FUN_0001f724(param_1,param_2);
          if ((iVar2 == 1) && ((uint)bVar1 << 1 < 0x1f5)) {
            iVar4 = 0x24;
            do {
              if (param_2 == *(int *)(param_1 + iVar4)) {
                *(undefined8 *)(param_1 + iVar4) = 0;
                *(undefined8 *)(param_1 + iVar4 + 4) = 0;
              }
              iVar4 = iVar4 + 0xc;
            } while (iVar4 != 0x60);
            goto LAB_0001f830;
          }
        }
        libusb_free_config_descriptor(local_2c[0]);
      }
      else {
        uVar3 = libusb_error_name();
        __android_log_print(6,0,"[%s:%d] Error getting configure descriptor[%s]\n","checkPowerState"
                            ,0x112,uVar3);
      }
    }
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      iVar2 = param_1;
      do {
        if (*(int *)(iVar2 + 0x24) == param_2) {
          return iVar4;
        }
        iVar2 = iVar2 + 0xc;
      } while (iVar2 != param_1 + 0x3c);
      iVar2 = 0;
      do {
        if (*(int *)(param_1 + 0x28 + iVar2 * 0xc) == 0) {
          param_1 = param_1 + iVar2 * 0xc;
          *(int *)(param_1 + 0x24) = param_2;
          *(undefined4 *)(param_1 + 0x28) = 1;
          return iVar4;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 5);
    }
  }
  return iVar4;
}
