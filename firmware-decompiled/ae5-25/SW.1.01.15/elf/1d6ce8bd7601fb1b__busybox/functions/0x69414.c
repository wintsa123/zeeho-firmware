// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000238e0、FUN_0009742a、FUN_00097402、FUN_000902a0，使用字符串 "vfork"，并访问全局量 DAT_000d9234，根据条件分支处理。
// 名称：FUN_00069414
// 地址：0x69414
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00069414(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_74;
  int local_70;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [16];
  uint local_4c;
  uint local_48;
  uint local_40;

  local_70 = FUN_000976be(0x1000);
  iVar1 = FUN_000238e0(auStack_5c);
  if (DAT_000d9234 < iVar1) {
    DAT_000d9234 = iVar1;
  }
  *(int *)(local_70 + 0x10) = iVar1;
  FUN_0009742a(iVar1);
  FUN_00097402(iVar1);
  FUN_000902a0(param_1);
  *(int *)(local_70 + 8) = param_1;
  FUN_0009742a(param_1);
  local_74 = param_1;
  if (param_1 == 0) {
    local_74 = 1;
    FUN_0009742a(1);
  }
  *(int *)(local_70 + 0xc) = local_74;
  if (DAT_000d9234 < local_74) {
    DAT_000d9234 = local_74;
  }
  FUN_00097132(local_74,&DAT_000b551a,0xc);
  FUN_00097222();
  iVar2 = FUN_0009975c();
  if (iVar2 < 0) {
    FUN_0008603c(local_70);
    FUN_0009ea74(iVar1);
    FUN_000977ac("vfork");
    local_70 = 0;
  }
  else {
    if (iVar2 == 0) {
      FUN_00097078(&DAT_00022000);
      uVar3 = FUN_0009ecdc();
      iVar1 = FUN_00090238(local_74,FUN_00099012 + 1);
      uVar4 = 0;
      if (iVar1 != 0) {
        uVar4 = FUN_00090170(iVar1 + 4);
        FUN_0008603c(iVar1);
      }
      FUN_0001bfd4(uVar3,6,auStack_5c,"LOGIN",uVar4);
      FUN_0008603c(uVar4);
      FUN_0009ef22();
      FUN_0009ea74(0);
      FUN_0009777e(auStack_5c,2);
      FUN_00080e28(0,1);
      FUN_00080e28(0,2);
      FUN_0009efc6(0,uVar3);
      FUN_0009dd58(0,&local_4c);
      local_40 = local_40 | 8;
      local_48 = local_48 | 0x1804;
      local_4c = local_4c & 0xffffefff | 0x100;
      FUN_00097328(&local_4c);
      FUN_0001def8(DAT_000d9230,auStack_5c);
      local_60 = 0;
      local_64 = DAT_000d922c;
      FUN_0008f500(DAT_000d922c,&local_64);
                    /* WARNING: Subroutine does not return */
      FUN_0009ea06(1);
    }
    *(int *)(local_70 + 4) = iVar2;
  }
  return local_70;
}
