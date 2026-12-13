// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00075ba4
// 地址：0x75ba4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075ba4(void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_2 == (void *)0x0) {
    FUN_000204c8(2,"WPS: Credential did not include SSID");
    uVar1 = 0xffffffff;
  }
  else {
    while ((param_3 != 0 && (*(char *)((int)param_2 + (param_3 - 1)) == '\0'))) {
      param_3 = param_3 - 1;
    }
    FUN_000208cc(2,"WPS: SSID",param_2,param_3);
    if (param_3 < 0x21) {
      memcpy(param_1,param_2,param_3);
      *(uint *)((int)param_1 + 0x20) = param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
}
