// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00075c3c
// 地址：0x75c3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075c3c(int param_1,void *param_2,uint param_3)

{
  if (param_2 == (void *)0x0) {
    FUN_000204c8(2,"WPS: Credential did not include Network Key");
    if (*(int *)(param_1 + 0x24) != 0x10001) {
      return 0xffffffff;
    }
    FUN_000204c8(2,
                 "WPS: Workaround - Allow missing mandatory Network Key attribute for open network")
    ;
  }
  else {
    FUN_000208a8(2,"WPS: Network Key",param_2,param_3);
    if (param_3 < 0x41) {
      memcpy((void *)(param_1 + 0x29),param_2,param_3);
      *(uint *)(param_1 + 0x6c) = param_3;
    }
  }
  return 0;
}
