// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea0c、FUN_0008f540、FUN_00080ca4、SBORROW4、FUN_00035f68，使用字符串 "%s/%s"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00077524
// 地址：0x77524
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00077524(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_88 [48];
  uint local_58;
  int iStack_54;

  if ((param_3 == 0xb) || (iVar1 = FUN_0009ea0c(param_1,4), iVar1 != 0)) {
    return 0;
  }
  if ((DAT_000d9a98 & 2) != 0) {
    FUN_0008f540(param_1);
    return 1;
  }
  if ((param_2 != 0) &&
     (FUN_00080ca4(param_1,auStack_88),
     (int)(-(uint)(300 < local_58) - iStack_54) < 0 ==
     (SBORROW4(0,iStack_54) != SBORROW4(-iStack_54,(uint)(300 < local_58))))) {
    iVar1 = FUN_00035f68(param_1,0);
    if ((iVar1 == 0) || (iVar2 = FUN_00097a30(iVar1,&DAT_000b8f77), iVar2 == 0)) {
      FUN_0008603c(iVar1);
    }
    else {
      puVar4 = (undefined1 *)FUN_0008b878(iVar1,10);
      *puVar4 = 0;
      uVar3 = FUN_000976f2(iVar1 + 4);
      puVar4 = (undefined1 *)FUN_0008bab0(param_1,0x2f);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        iVar2 = FUN_0008b864(uVar3,0x2f);
        if (iVar2 != 0) {
          puVar4 = (undefined1 *)FUN_0008bab0(param_1,0x2f);
          if (puVar4 == (undefined1 *)0x0) goto LAB_00077590;
          *puVar4 = 0;
        }
        param_1 = FUN_000974ee("%s/%s",param_1,uVar3);
        FUN_0008603c(iVar1);
        iVar1 = FUN_0007764c(param_1,param_2,param_3 + 1);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
LAB_00077590:
  FUN_0009ea74(0);
  FUN_000920de(param_1,0);
  if (param_2 == 0) {
    uVar3 = FUN_00097514(DAT_000d9234);
  }
  else {
    iVar1 = FUN_00097332(0xffffffff);
    if (10 < iVar1) {
      iVar1 = iVar1 + -2;
    }
    uVar3 = FUN_000974ee("%s | %s -rLL=%un -rLT=%un 2>&1 | %s",DAT_000d922c,DAT_000d9230,iVar1,iVar1
                         ,DAT_000d9234);
  }
  FUN_0008881c();
  FUN_0008603c(uVar3);
  return 1;
}
