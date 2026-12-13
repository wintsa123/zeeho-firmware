// 功能：功能未能确认；检查条件 param_4 < 0。
// 名称：FUN_00080ff4
// 地址：0x80ff4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080ff4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;

  if (param_3 != 0 || param_4 != 0) {
    lVar2 = FUN_00080ed8();
    if (param_4 < 0) {
      bVar1 = param_3 != 0;
      param_3 = -param_3;
      param_4 = -param_4 - (uint)bVar1;
    }
    if (lVar2 != CONCAT44(param_4,param_3)) {
      if (lVar2 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_00080764();
      }
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("short read");
    }
  }
  return;
}
