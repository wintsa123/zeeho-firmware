// 功能：功能未能确认；函数体调用了 FUN_000e11f0、FUN_000e44c0。
// 名称：FUN_000e4534
// 地址：0xe4534
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e4534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];

  iVar1 = FUN_000e11f0("/proc/self/cmdline",&local_1c,&uStack_18,auStack_14,0x100000,0);
  if (iVar1 == 0) {
    FUN_000e44c0(param_1,param_2);
    return;
  }
  FUN_000e2d38(param_1,local_1c,param_2);
  FUN_000e5414(local_1c,uStack_18);
  FUN_000e2c34(param_1);
  return;
}
