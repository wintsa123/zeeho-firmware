// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018df8、FUN_00018e00、FUN_00026e48、FUN_00028c1c、FUN_0001e114，操作全局量 LAB_0001f1f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f110
// 地址：0x1f110
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f110(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_00018df8(param_2);
  if (param_4 != 0) {
    FUN_00018e00(param_4);
  }
  iVar1 = FUN_00026e48(param_5);
  iVar5 = param_1 + 8;
  iVar2 = FUN_00028c1c(param_5);
  if (iVar2 == 0) {
    if (iVar1 - 1U < 4) {
      iVar2 = FUN_0001e114(iVar5,param_3,param_4,param_5,param_6);
      if (iVar2 == 0) goto LAB_0001f1f6;
      iVar1 = FUN_0001e114(param_1 + iVar1 * 8 + 8,param_3,param_4,param_5,param_6);
    }
    else {
      iVar1 = FUN_0001e114(iVar5,param_3,param_4,param_5,param_6);
    }
  }
  else {
    iVar3 = FUN_0001df08(param_1,0,iVar2);
    if (iVar1 - 1U < 4) {
      iVar4 = param_1 + iVar1 * 8 + 8;
      iVar1 = FUN_0001df08(param_1,iVar1,iVar2,0);
    }
    else {
      iVar1 = 0;
      iVar4 = iVar1;
    }
    iVar2 = FUN_0001e114(iVar5,param_3,param_4,param_5,param_6);
    if (((iVar2 == 0) ||
        ((iVar3 != 0 && (iVar2 = FUN_0001e114(iVar3,param_3,param_4,param_5,param_6), iVar2 == 0))))
       || ((iVar4 != 0 && (iVar2 = FUN_0001e114(iVar4,param_3,param_4,param_5,param_6), iVar2 == 0))
          )) goto LAB_0001f1f6;
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_0001e114(iVar1,param_3,param_4,param_5,param_6);
  }
  if (iVar1 != 0) {
    return 1;
  }
LAB_0001f1f6:
  FUN_0002fb1c(param_6);
  return 0;
}
