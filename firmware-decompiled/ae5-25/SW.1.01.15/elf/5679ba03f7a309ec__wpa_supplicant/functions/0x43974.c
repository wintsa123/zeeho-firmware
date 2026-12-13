// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00043974
// 地址：0x43974
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043974(int param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  void *__ptr;
  undefined4 uVar1;
  undefined4 local_14 [2];

  if ((*(int *)(param_1 + 0x3cc) == 0) ||
     (__ptr = (void *)(*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xc])
                                (**(undefined4 **)(param_1 + 0x3e4),param_2,param_3,param_4,local_14
                                 ,0), __ptr == (void *)0x0)) {
    return 0xffffffff;
  }
  FUN_00020888(1,"TX EAPOL (preauth)",__ptr,local_14[0]);
  uVar1 = FUN_000eb6c6(*(undefined4 *)(param_1 + 0x3cc),param_1 + 0x3d8,0x88c7,__ptr,local_14[0]);
  free(__ptr);
  return uVar1;
}
