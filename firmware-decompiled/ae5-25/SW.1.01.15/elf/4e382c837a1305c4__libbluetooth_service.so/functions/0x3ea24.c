// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：BTCall_clone
// 地址：0x3ea24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_clone(BTCall_*, BTCall_*) */

undefined4 BTCall_clone(BTCall_ *param_1,BTCall_ *param_2)

{
  undefined4 uVar1;

  if ((param_1 == (BTCall_ *)0x0) || (param_2 == (BTCall_ *)0x0)) {
    uVar1 = 2;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    memcpy(param_1 + 0x18,param_2 + 0x18,0x80);
    uVar1 = 0;
  }
  return uVar1;
}
