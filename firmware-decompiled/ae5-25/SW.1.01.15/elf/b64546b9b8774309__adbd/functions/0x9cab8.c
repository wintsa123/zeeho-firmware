// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0009cab8
// 地址：0x9cab8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cab8(undefined4 *param_1,int param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;

  param_1[3] = param_2;
  if (param_3 != (void *)0x0) {
    uVar1 = FUN_00029df8(param_4,"cms_enc.c",0xd6);
    param_1[4] = uVar1;
    if (param_1[4] == 0) {
      return 0;
    }
    memcpy((void *)param_1[4],param_3,param_4);
  }
  param_1[5] = param_4;
  if (param_2 != 0) {
    uVar1 = FUN_0002bf8a(0x15);
    *param_1 = uVar1;
  }
  return 1;
}
