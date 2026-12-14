// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055a64、FUN_000585a0、FUN_00055928、FUN_000581c8、FUN_00057708，操作全局量 DAT_000d9ac8、DAT_000d9a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00058870
// 地址：0x58870
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00058870(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_48;
  undefined1 *local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  iVar4 = DAT_000d9ac8;
  iVar3 = DAT_000d9a5c;
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(DAT_000d9ac8 + 0x148) = iVar2;
  *(int *)(iVar3 + 0x10) = iVar2;
  if (DAT_000d9b3c != 0) {
    *(int *)(iVar4 + 0x148) = iVar2 - (DAT_000d9b3c + -1);
  }
  FUN_00055a64(auStack_40);
  local_48 = 0;
  local_44 = (undefined1 *)&local_48;
  FUN_000585a0(*(undefined4 *)(param_1 + 8),&local_48,2);
  iVar3 = *(int *)(param_1 + 0xc);
  do {
    if ((iVar3 == 0) || (DAT_000d9b38 != 0)) {
LAB_00058932:
      uVar5 = 0;
LAB_00058934:
      FUN_00055928(auStack_40);
      return uVar5;
    }
    for (iVar4 = *(int *)(iVar3 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      uVar5 = *(undefined4 *)(local_48 + 4);
      FUN_00055a64(auStack_34);
      iVar2 = DAT_000d9ac4;
      DAT_000d9b80 = *(undefined4 *)(iVar4 + 0xc);
      DAT_000d9b94 = *(undefined1 **)(DAT_000d9ac4 + 4);
      FUN_000581c8(*(undefined4 *)(iVar4 + 8),0x12);
      if (*(undefined1 **)(iVar2 + 8) == DAT_000d9b94) {
        DAT_000d9b94 = (undefined1 *)FUN_00057708();
      }
      *DAT_000d9b94 = 0;
      FUN_00055750();
      uVar1 = FUN_00056ae0(*(undefined4 *)(iVar2 + 4),2,0);
      iVar2 = FUN_00099c88(uVar1,uVar5,0);
      FUN_00055928(auStack_34);
      if (iVar2 == 0) {
        if ((DAT_000d9b38 != 0) || (*(int *)(iVar3 + 0xc) == 0)) goto LAB_00058932;
        uVar5 = FUN_00057e94(*(int *)(iVar3 + 0xc),param_2);
        goto LAB_00058934;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}
