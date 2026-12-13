// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000d48c4
// 地址：0xd48c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 *
FUN_000d48c4(int *param_1,undefined1 param_2,void *param_3,uint param_4,size_t *param_5,
            undefined4 *param_6)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  *param_5 = param_4 + 4;
  puVar1 = malloc(param_4 + 4);
  if (puVar1 != (undefined1 *)0x0) {
    uVar3 = *(undefined4 *)(*param_1 + 0x10);
    puVar1[1] = param_2;
    *puVar1 = (char)uVar3;
    *(ushort *)(puVar1 + 2) = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
    if (param_3 == (void *)0x0) {
      pvVar2 = memset(puVar1 + 4,0,param_4);
    }
    else {
      pvVar2 = memcpy(puVar1 + 4,param_3,param_4);
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = pvVar2;
    }
  }
  return puVar1;
}
