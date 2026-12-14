// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d2b4、FUN_0001f598、write、FUN_0000d860，使用字符串 "<jemalloc>: write() failed during heap profil…"，并访问全局量 DAT_0003e478，根据条件分支处理。
// 名称：FUN_00017f80
// 地址：0x17f80
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00017f80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0000d2b4(DAT_0003e478,&DAT_0003e458,DAT_0003e428,&DAT_0003e478,param_4);
  if (iVar1 == -1) {
    if (param_1 == 0) {
      FUN_0001f598("<jemalloc>: write() failed during heap profile flush\n");
      if (DAT_0003e3c8 != '\0') {
        FUN_0000d860();
        goto LAB_00017fbc;
      }
    }
    uVar2 = 1;
  }
  else {
LAB_00017fbc:
    uVar2 = 0;
  }
  DAT_0003e428 = 0;
  return uVar2;
}
