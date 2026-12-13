// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0006e8b4
// 地址：0x6e8b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e8b4(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  void *__dest;
  uint __size;
  void *local_1c [2];
  byte local_14;

  if (((4 < param_3) && (*param_2 == '\x05')) && (param_2[4] == '\x02')) {
    if (((param_2 + 8 <= param_2 + param_3) &&
        (iVar1 = FUN_0006fa10(param_2 + 8,param_2 + param_3,local_1c,1), -1 < iVar1)) &&
       (local_1c[0] != (void *)0x0)) {
      FUN_00033848(2,"EAP: Update identity based on EAP-Initiate/Re-auth keyName-NAI",local_1c[0],
                   local_14);
      free(*(void **)(param_1 + 0xb0));
      __size = (uint)local_14;
      __dest = malloc(__size);
      *(void **)(param_1 + 0xb0) = __dest;
      if (__dest == (void *)0x0) {
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      else {
        memcpy(__dest,local_1c[0],__size);
        *(uint *)(param_1 + 0xb4) = __size;
      }
    }
  }
  return;
}
