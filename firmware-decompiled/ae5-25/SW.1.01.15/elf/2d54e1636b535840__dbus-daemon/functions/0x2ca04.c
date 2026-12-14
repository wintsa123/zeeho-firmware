// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_000245f0、FUN_00030c88、FUN_00030a68、FUN_000309b0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ca04
// 地址：0x2ca04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ca04(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [20];

  iVar1 = FUN_0003096c(auStack_20);
  if (iVar1 != 0) {
    local_24 = 0;
    FUN_000245f0(*param_1,&local_24);
    iVar1 = FUN_00030c88(auStack_20,*param_1,local_24);
    if (iVar1 != 0) {
      iVar1 = FUN_00030a68(auStack_20,&local_28);
      if (iVar1 == 0) {
        local_28 = 0;
      }
      FUN_000309b0(auStack_20);
      return local_28;
    }
  }
  return 0;
}
