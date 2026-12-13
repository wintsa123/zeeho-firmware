// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00019a7c
// 地址：0x19a7c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_00019a7c(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint local_20;
  void *local_1c [2];

  if (DAT_000301d8 == 0) {
    local_20 = *(uint *)(param_1 + 0x60);
  }
  else {
    uVar1 = FUN_000184a4(param_1,&local_20);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (local_20 == 0xffffffff) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = FUN_00019a38(param_1,local_20 & 0xff,local_1c,param_4);
    if (-1 < (int)uVar1) {
      if (uVar1 <= param_3) {
        param_3 = uVar1;
      }
      uVar1 = param_3;
      memcpy(param_2,local_1c[0],uVar1);
    }
  }
  return uVar1;
}
