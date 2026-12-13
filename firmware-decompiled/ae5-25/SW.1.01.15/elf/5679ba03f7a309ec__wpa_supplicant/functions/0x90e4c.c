// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00090e4c
// 地址：0x90e4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00090e4c(undefined4 *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00020ea6(param_1,param_3,param_3,param_4,param_4);
    if (iVar1 == 0) {
      __dest = (void *)FUN_00020f7a(*param_1,param_3);
      memcpy(__dest,param_2,param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
