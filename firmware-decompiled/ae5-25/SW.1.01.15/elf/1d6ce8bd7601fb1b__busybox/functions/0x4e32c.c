// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908、FUN_00085074、FUN_000971b6、FUN_00098b08、FUN_0009d060，使用字符串 "/dev/tty"，并访问全局量 DAT_000b05b4，根据条件分支处理。
// 名称：FUN_0004e32c
// 地址：0x4e32c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0004e32c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  char local_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [20];
  ushort local_d0 [2];
  uint local_cc;

  FUN_0008b908(local_ec,"/dev/tty");
  iVar1 = FUN_00085074(local_ec,2);
  if (iVar1 < 0) {
    iVar2 = FUN_000971b6("/sys/class/tty/console/active",auStack_e8 + 1,0x17);
    if (iVar2 < 1) {
      iVar2 = FUN_00098b08(0,0x5603,local_d0);
      if (iVar2 == 0) {
        local_cc = (uint)local_d0[0];
        puVar3 = &DAT_000b05b4;
      }
      else {
        iVar2 = FUN_00098b08(0,0x541e,local_d0);
        if (iVar2 != 0) {
          local_ec[0] = '\0';
          goto LAB_0004e376;
        }
        puVar3 = &DAT_000b05b3;
      }
      FUN_0009d060(auStack_e4,puVar3,local_cc);
    }
    else {
      auStack_e8[iVar2] = 0;
      iVar2 = FUN_0008bab0(auStack_e8 + 1,0x20);
      if (iVar2 != 0) {
        FUN_00090798(auStack_e8 + 1,iVar2 + 1);
      }
    }
  }
LAB_0004e376:
  if (*(int *)(param_2 + 4) == 0) {
    bVar4 = local_ec[0] == '\0';
    if (!bVar4) {
      FUN_0008f540(local_ec);
    }
    return bVar4;
  }
  if ((iVar1 < 0) && (iVar1 = FUN_000977e0(local_ec,2), iVar2 = iVar1, iVar1 < 0))
  goto LAB_0004e3fe;
  FUN_0009eaac(iVar1,0);
  FUN_0009eaac(iVar1,1);
  FUN_0009eaac(iVar1,2);
  do {
    iVar2 = iVar1;
    if (iVar1 < 3) {
      FUN_00098b08(0,0x540e,1);
LAB_0004e3fe:
      FUN_000245a8(param_2 + 4);
    }
    iVar1 = iVar2 + -1;
    FUN_0009ea74(iVar2);
  } while( true );
}
