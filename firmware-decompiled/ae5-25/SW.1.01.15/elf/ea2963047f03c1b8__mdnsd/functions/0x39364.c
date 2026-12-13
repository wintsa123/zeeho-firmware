// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00039364
// 地址：0x39364
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00039364(undefined4 param_1,void *param_2)

{
  undefined4 *puVar1;
  size_t __n;

  puVar1 = malloc(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003cd9c(0,"ERROR: malloc");
    return;
  }
  __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
  if (__n < 0x101) {
    memcpy(puVar1 + 2,param_2,__n);
  }
  else {
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  puVar1[1] = param_1;
  *puVar1 = DAT_00084e70;
  DAT_00084e70 = puVar1;
  FUN_0003928c(puVar1,1);
  return;
}
