// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_0003b9e4、FUN_000315ac、FUN_000309b0、FUN_00030ce8，操作全局量 LAB_00038b4c、DAT_000409e4，根据条件分支处理，返回处理结果。
// 名称：FUN_00038b04
// 地址：0x38b04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00038b04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;

  iVar1 = FUN_0003096c(auStack_40);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_0003b9e4(*param_1,param_2,auStack_40);
  if (iVar1 == 0) {
LAB_00038b4c:
    bVar2 = false;
    FUN_000315ac(auStack_40);
    FUN_000309b0(auStack_40);
  }
  else {
    bVar2 = true;
    if (local_3c != 0) {
      iVar1 = FUN_0003096c(auStack_30);
      if (iVar1 == 0) goto LAB_00038b4c;
      iVar1 = FUN_00030ce8(param_3,0,auStack_30,local_2c);
      if ((((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_30,&DAT_000409e4), iVar1 == 0)) ||
          (iVar1 = FUN_00030ce8(param_4,0,auStack_30,local_2c), iVar1 == 0)) ||
         ((iVar1 = FUN_00030b60(auStack_30,&DAT_000409e4), iVar1 == 0 ||
          (iVar1 = FUN_00030ce8(auStack_40,0,auStack_30,local_2c), iVar1 == 0)))) {
        bVar2 = false;
      }
      else {
        iVar1 = FUN_0003dce8(auStack_30,param_5);
        bVar2 = iVar1 != 0;
      }
      FUN_000315ac(auStack_30);
      FUN_000309b0(auStack_30);
    }
    FUN_000315ac(auStack_40);
    FUN_000309b0(auStack_40);
  }
  return bVar2;
}
