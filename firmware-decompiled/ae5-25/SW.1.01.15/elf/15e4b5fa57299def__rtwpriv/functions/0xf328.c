// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009e34、FUN_00009138、FUN_00013308、FUN_00013294、FUN_0000d398，使用字符串 "ANDROID_PROPERTY_WORKSPACE"，并访问全局量 LAB_0000f40a，根据条件分支处理。
// 名称：FUN_0000f328
// 地址：0xf328
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000f328(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [16];
  uint local_68;
  int local_60;
  int local_5c;
  uint local_48;
  int iStack_44;

  iVar2 = FUN_00009e34(s__dev___properties___0003a1c0,0x88000);
  if (iVar2 < 0) {
    piVar4 = (int *)FUN_00009138();
    if (*piVar4 != 2) goto LAB_0000f40a;
    iVar2 = FUN_00013308("ANDROID_PROPERTY_WORKSPACE");
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_00013294();
    }
    bVar1 = false;
  }
  else {
    iVar3 = FUN_0000d398(iVar2,2,1);
    if (iVar3 < 0) {
      FUN_0000d254(iVar2);
      return 0xffffffff;
    }
LAB_0000f40a:
    bVar1 = true;
  }
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0001384c(iVar2,auStack_78);
  if ((((-1 < iVar3) && (local_60 == 0)) && (local_5c == 0)) &&
     (((local_68 & 0x12) == 0 && ((int)(uint)(local_48 < 0x80) <= iStack_44)))) {
    DAT_0003da68 = local_48 - 0x80;
    DAT_0003da74 = local_48;
    iVar3 = FUN_0000a640(0,local_48,1,1,iVar2,0);
    if (iVar3 != -1) {
      if (*(int *)(iVar3 + 8) == 0x504f5250) {
        if (*(int *)(iVar3 + 0xc) != -0x3912f55) {
          if (*(int *)(iVar3 + 0xc) != 0x45434f76) goto LAB_0000f3e0;
          DAT_0003da70 = 1;
        }
        uVar5 = 0;
        DAT_0003da6c = iVar3;
        goto LAB_0000f400;
      }
LAB_0000f3e0:
      FUN_0000d35c(iVar3,DAT_0003da74);
    }
  }
  uVar5 = 0xffffffff;
LAB_0000f400:
  if (bVar1) {
    FUN_0000d254(iVar2);
    return uVar5;
  }
  return uVar5;
}
