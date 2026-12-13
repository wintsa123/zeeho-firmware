// 功能：功能未能确认；函数体调用了 FUN_00011df0、FUN_0003cd9c。
// 名称：FUN_000178e8
// 地址：0x178e8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000178e8(int param_1)

{
  int iVar1;

  FUN_00011df0();
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0003cd9c(0,
                 "mDNS_TimeNow called while holding mDNS lock. This is incorrect. Code protected by lock should just use m->timenow."
                );
    if (*(int *)(param_1 + 0x234) == 0) {
      FUN_0003cd9c(0,"mDNS_TimeNow: m->mDNS_busy is %ld but m->timenow not set",
                   *(undefined4 *)(param_1 + 0x24));
    }
  }
  iVar1 = *(int *)(param_1 + 0x234);
  if (iVar1 == 0) {
    iVar1 = FUN_000124ca();
    iVar1 = *(int *)(param_1 + 0x230) + iVar1;
  }
  FUN_00011df2(param_1);
  return iVar1;
}
