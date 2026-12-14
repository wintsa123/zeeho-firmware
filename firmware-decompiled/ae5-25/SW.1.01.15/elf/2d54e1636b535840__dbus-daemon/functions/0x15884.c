// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000340a4、FUN_00030994、FUN_0001f3d8、FUN_00015100、FUN_00014cd8，使用字符串 "Unable to reload configuration: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015884
// 地址：0x15884
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00015884(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];

  thunk_FUN_000340a4();
  FUN_00030994(auStack_20,*(undefined4 *)(param_1 + 0x14));
  iVar1 = FUN_0001f3d8(auStack_20,1,0,param_2);
  if (iVar1 == 0) {
    FUN_00015100(param_1,0,"Unable to reload configuration: %s",*(undefined4 *)(param_2 + 4));
    return 0;
  }
  iVar2 = FUN_00014cd8(param_1,iVar1,1,param_2);
  if ((iVar2 == 0) || (iVar2 = FUN_00015194(param_1,iVar1,param_2), iVar2 == 0)) {
    uVar3 = 0;
    FUN_00015100(param_1,0,"Unable to reload configuration: %s",*(undefined4 *)(param_2 + 4));
  }
  else {
    FUN_00015100(param_1,0,"Reloaded configuration");
    uVar3 = 1;
  }
  FUN_000172b8(iVar1);
  return uVar3;
}
