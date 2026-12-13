// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0005795c
// 地址：0x5795c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005795c(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0001fc60(param_2,param_3);
  FUN_00054846(param_1,"New SSID postfix: %s",uVar1);
  if (param_2 == (void *)0x0) {
    *(undefined4 *)(*param_1 + 0x8a0) = 0;
  }
  else {
    if (0x17 < param_3) {
      return 0xffffffff;
    }
    memcpy((void *)(*param_1 + 0x888),param_2,param_3);
    *(uint *)(*param_1 + 0x8a0) = param_3;
  }
  return 0;
}
