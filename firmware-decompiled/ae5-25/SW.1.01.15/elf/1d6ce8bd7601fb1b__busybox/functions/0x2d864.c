// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0008fcc0、FUN_0009125c、FUN_000974c8、FUN_00097a30，使用字符串 "no \'begin\' line"，并访问全局量 DAT_000a9438，根据条件分支处理。
// 名称：FUN_0002d864
// 地址：0x2d864
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d864(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  char *local_1c;

  local_1c = (char *)0x0;
  FUN_000911d4(param_2,&DAT_000a9438,&local_1c,0,param_1);
  puVar7 = (undefined4 *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    puVar7 = puVar7 + -1;
    *puVar7 = &LAB_000a7d80_1;
  }
  uVar2 = FUN_0008fcc0(*puVar7);
  do {
    iVar3 = FUN_0009125c(uVar2);
    if (iVar3 == 0) {
LAB_0002d90e:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("no \'begin\' line");
    }
    iVar4 = FUN_00097a30(iVar3,"begin-base64 ");
    if (iVar4 != 0) {
      pcVar1 = FUN_00019a1c;
      iVar4 = iVar3 + 0xd;
LAB_0002d8b2:
      uVar5 = FUN_00096e28(iVar4,0,8);
      if (local_1c == (char *)0x0) {
        iVar4 = FUN_0008b864(iVar4,0x20);
        if (iVar4 == 0) goto LAB_0002d90e;
        local_1c = (char *)(iVar4 + 1);
        FUN_000906a8();
        if (*local_1c == '\0') goto LAB_0002d90e;
      }
      if ((*local_1c == '-') && (local_1c[1] == '\0')) {
        puVar8 = &DAT_000d9120;
      }
      else {
        puVar8 = (undefined *)FUN_00080ea4(local_1c,"w");
        uVar6 = FUN_0009c7b6();
        FUN_0009c128(uVar6,uVar5 & 0x1ff);
      }
      FUN_0008603c(iVar3);
      (*(pcVar1 + 1))(uVar2,puVar8,0x180);
      return 0;
    }
    iVar4 = FUN_00097a30(iVar3,"begin ");
    if (iVar4 != 0) {
      pcVar1 = FUN_0002d964;
      iVar4 = iVar3 + 6;
      goto LAB_0002d8b2;
    }
    FUN_0008603c(iVar3);
  } while( true );
}
