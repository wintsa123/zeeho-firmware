// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030994、FUN_00030f14、FUN_0003096c、thunk_FUN_0003090c、FUN_000310b4，操作全局量 DAT_000409e4、LAB_00034c4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034b4c
// 地址：0x34b4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00034b4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  int local_34;

  iVar4 = 0;
  local_50 = 0;
  FUN_00030994(auStack_48);
  iVar3 = *(int *)(param_1 + 4);
  while (iVar1 = FUN_00030f14(param_1,iVar4,&DAT_000409e4,&local_50), iVar1 != 0) {
    iVar1 = FUN_0003096c(auStack_38);
    if (iVar1 == 0) goto LAB_00034c4e;
    iVar4 = thunk_FUN_0003090c(param_1,iVar4,local_50 - iVar4,auStack_38,0);
    if (iVar4 == 0) goto LAB_00034c6a;
    FUN_000310b4(auStack_38);
    if (local_34 != 0) {
      iVar4 = FUN_00031e84(auStack_38,auStack_48);
      if ((iVar4 == 0) || (iVar4 = FUN_00030acc(auStack_38,&local_4c), iVar4 == 0))
      goto LAB_00034c6a;
      iVar4 = FUN_0002f9f0(param_3,local_4c);
      if (iVar4 == 0) goto LAB_00034c42;
    }
    FUN_000309b0(auStack_38);
    iVar4 = local_50 + 1;
  }
  if (iVar4 == iVar3) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0003096c(auStack_38);
    if (iVar1 != 0) {
      iVar3 = thunk_FUN_0003090c(param_1,iVar4,iVar3 - iVar4,auStack_38,0);
      if (((iVar3 == 0) || (iVar3 = FUN_00031e84(auStack_38,auStack_48), iVar3 == 0)) ||
         (iVar3 = FUN_00030acc(auStack_38,&local_4c), iVar3 == 0)) {
LAB_00034c6a:
        FUN_000309b0(auStack_38);
      }
      else {
        iVar3 = FUN_0002f9f0(param_3,local_4c);
        if (iVar3 != 0) {
          FUN_000309b0(auStack_38);
          return 1;
        }
LAB_00034c42:
        FUN_000309b0(auStack_38);
        FUN_000305a8(local_4c);
      }
    }
LAB_00034c4e:
    FUN_0002fc48(param_3,FUN_000305a8 + 1,0);
    FUN_0002fb1c(param_3);
    uVar2 = 0;
  }
  return uVar2;
}
