// 功能：功能未能确认；可见对 __errno_location、fdatasync 的调用。
// 名称：FUN_00033f88
// 地址：0x33f88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00033f88(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_14;

  iVar1 = (*DAT_00099604)(param_2);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 != 2) {
      uVar3 = FUN_000335c4(0xa0a,"unlink",param_2,0x89f0);
      return uVar3;
    }
    uVar3 = 0x170a;
  }
  else {
    uVar3 = 0;
    if ((param_3 & 1) != 0) {
      uVar3 = 0;
      iVar1 = (*DAT_00099610)(param_2,&local_14);
      if (iVar1 == 0) {
        iVar1 = fdatasync(local_14);
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar3 = FUN_000335c4(0x50a,"fsync",param_2,0x89fa);
        }
        iVar1 = (*DAT_00099550)(local_14);
        if (iVar1 != 0) {
          FUN_00033834(0,0x89fc);
        }
      }
    }
  }
  return uVar3;
}
