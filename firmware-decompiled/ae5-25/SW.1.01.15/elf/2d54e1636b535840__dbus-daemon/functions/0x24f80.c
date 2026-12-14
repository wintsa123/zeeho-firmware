// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b44、FUN_0002ff5c、FUN_0002448c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024f80
// 地址：0x24f80
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f80(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)param_1[2];
  if ((-1 < (int)(uVar2 << 0x1f)) && (*(int *)(param_1 + 4) != 0)) {
    iVar1 = FUN_00030b44(*(int *)(param_1 + 4),1);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = (uint)(byte)param_1[2];
  }
  if (((int)(uVar2 << 0x1e) < 0) &&
     (iVar1 = FUN_0002ff5c(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2,
                           param_3,*param_1,param_1 + 0x10), iVar1 == 0)) {
    return 0;
  }
  FUN_0002448c(param_1,param_2);
  return 1;
}
