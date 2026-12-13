// 功能：功能未能确认；USB 设备的读取路径（usb_device_read），调用 mutex_lock、idr_get_next、usb_device_dump。
// 名称：usb_device_read
// 地址：0xc05cb0dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_device_read(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_30;
  uint auStack_2c [2];
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  uStack_20 = *param_4;
  iStack_1c = param_4[1];
  if (iStack_1c < 0) {
    iVar6 = -0x16;
  }
  else {
    iVar6 = 0;
    if (param_3 != 0) {
      uVar5 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
      uVar3 = param_2 + param_3;
      uVar4 = uVar3;
      if (!CARRY4(param_2,param_3)) {
        uVar4 = (uVar3 - uVar5) - 1;
      }
      if (!CARRY4(param_2,param_3) && uVar3 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uStack_30 = param_3;
        auStack_2c[0] = param_2;
        mutex_lock(&DAT_c082520c,param_2,param_3,uVar4);
        iVar6 = 0;
        iStack_24 = 0;
        while (iVar2 = idr_get_next(0xc084a0dc,&iStack_24), iVar2 != 0) {
          if ((int)((uint)*(byte *)(iVar2 + 0xac) << 0x1f) < 0) {
            mutex_lock(*(int *)(iVar2 + 0x34) + 0xa4);
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_40 = 0;
            uStack_48 = *(undefined4 *)(iVar2 + 0x34);
            iStack_44 = iVar2;
            iVar1 = usb_device_dump(auStack_2c,&uStack_30,&uStack_20,param_4);
            iVar6 = iVar6 + iVar1;
            mutex_unlock(*(int *)(iVar2 + 0x34) + 0xa4);
            if (iVar1 < 0) {
              mutex_unlock(&DAT_c082520c);
              return iVar1;
            }
          }
          iStack_24 = iStack_24 + 1;
        }
        mutex_unlock(&DAT_c082520c);
      }
      else {
        iVar6 = -0xe;
      }
    }
  }
  return iVar6;
}
