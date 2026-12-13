// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0002875c
// 地址：0x2875c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002875c(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_14;

  iVar1 = FUN_000b3ec4(param_1 + 0x285,0x20);
  if (iVar1 == 0) {
    __ptr = (void *)FUN_000283bc(param_1,&local_14,0,param_1 + 0x568,0,0,param_1 + 0x45c,0,0,param_2
                                 ,0);
    uVar2 = 0;
    if (__ptr != (void *)0x0) {
      pcVar3 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x12];
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(**(undefined4 **)(param_1 + 0x3e4),param_1 + 0x5cc,__ptr,local_14);
      }
      free(__ptr);
    }
  }
  else {
    FUN_000204c8(3,"FT: Failed to generate a new SNonce");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
