// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_0008b908、FUN_000911d4、FUN_0008b864、FUN_000245d8，使用字符串 "PATH"，并访问全局量 DAT_000a93d0，根据条件分支处理。
// 名称：FUN_0002c928
// 地址：0x2c928
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002c928(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_48;
  undefined1 auStack_44 [40];

  iVar1 = FUN_00084db4("PATH");
  if (iVar1 == 0) {
    iVar1 = FUN_0008b908(auStack_44,"/sbin:/usr/sbin:/bin:/usr/bin");
  }
  FUN_000911d4(param_2,&DAT_000a93d0);
  uVar6 = 0;
  piVar3 = (int *)(param_2 + DAT_000d91f4 * 4);
  do {
    iVar4 = *piVar3;
    iVar2 = FUN_0008b864(iVar4,0x2f);
    if (iVar2 == 0) {
      uVar5 = 1;
      local_48 = iVar1;
      do {
        iVar2 = FUN_000245d8(*piVar3,&local_48);
        if (iVar2 == 0) break;
        uVar5 = 0;
        FUN_0008f540();
        FUN_0008603c(iVar2);
      } while (DAT_000d9a98 != 0);
    }
    else {
      iVar2 = FUN_00091294(iVar4);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
        FUN_0008f540(*piVar3);
      }
    }
    piVar3 = piVar3 + 1;
    uVar6 = uVar6 | uVar5;
    if (*piVar3 == 0) {
      return uVar6;
    }
  } while( true );
}
