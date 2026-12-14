// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246d8、FUN_0002ccf8、FUN_00024568、FUN_00024e68、FUN_00024f80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025420
// 地址：0x25420
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00025420(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined1 auStack_40 [36];

  uVar1 = FUN_000246d8();
  iVar2 = FUN_0002ccf8();
  if (iVar2 == 0) {
    iVar2 = FUN_00024568(auStack_54,param_1 + 0x10);
    bVar3 = false;
    if (iVar2 != 0) {
      FUN_00024e68(auStack_40,*param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                   auStack_54,local_50);
      iVar2 = FUN_00024f80(auStack_40,uVar1,param_2);
      if (iVar2 == 0) {
        FUN_000309b0(auStack_54);
        bVar3 = false;
      }
      else {
        iVar2 = FUN_00025320(auStack_54,param_1,param_3);
        bVar3 = iVar2 != 0;
        FUN_000309b0(auStack_54);
      }
      return bVar3;
    }
  }
  else {
    bVar3 = true;
    FUN_0002fd74(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,param_2,
                 *param_1,0,0);
  }
  return bVar3;
}
