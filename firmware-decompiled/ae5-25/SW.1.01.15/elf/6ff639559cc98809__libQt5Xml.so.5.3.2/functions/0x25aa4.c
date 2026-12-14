// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "unexpected character"，并访问全局量 LAB_00025b4a，按多分支选择处理路径。
// 名称：FUN_00025aa4
// 地址：0x25aa4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025aa4(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char local_1c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_24);
      iVar5 = (int)local_1c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar4 = (code *)*puVar1;
        iVar3 = puVar1[1];
        if ((pcVar4 == FUN_00025064 + 1) && (iVar3 == 0)) {
          FUN_0002a7e0(&local_24,*(undefined4 *)(param_1 + 0x74));
        }
        if (iVar3 << 0x1f < 0) {
          pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + (iVar3 >> 1)));
        }
        iVar3 = (*pcVar4)(param_1 + (iVar3 >> 1));
        if (iVar3 == 0) {
LAB_00025b4a:
          FUN_000245e0(param_1,0x25aa5,0,iVar5);
          return 0;
        }
      }
    }
  }
LAB_00025aba:
  uVar2 = 0xffff;
  do {
    if (iVar5 == -1) {
      FUN_00021b1a(&local_24,"unexpected character");
      FUN_00021b64(&local_2c,local_24,uStack_20);
      FUN_00023594(param_1,&local_2c);
      FUN_00021dbe(&local_2c);
      return 0;
    }
    if (iVar5 == 6) {
      return 1;
    }
    if ((*(ushort *)(param_1 + 0x98) | 1) == uVar2) {
      FUN_00024580(param_1,0x25aa5,0,iVar5);
      return 0;
    }
    uVar6 = FUN_00022632((uint)*(ushort *)(param_1 + 0x98));
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      if (extraout_r2 == 0x28) {
        iVar3 = 1;
      }
      else if (extraout_r2 == 0x29) {
        iVar3 = 2;
      }
      else if (extraout_r2 == 0x3f) {
        iVar3 = 3;
      }
      else if (extraout_r2 == 0x2a) {
        iVar3 = 4;
      }
      else if (extraout_r2 == 0x2b) {
        iVar3 = 5;
      }
      else if (extraout_r2 == 0x7c) {
        iVar3 = 6;
      }
      else if (extraout_r2 == 0x2c) {
        iVar3 = 7;
      }
      else {
        iVar3 = 8;
      }
    }
    else {
      iVar3 = 0;
    }
    iVar5 = (int)(char)(&DAT_0002bf8a)[iVar3 + iVar5 * 9];
    switch(iVar5) {
    case 1:
      goto switchD_00025bbc_caseD_1;
    case 2:
      iVar3 = FUN_00025aa4(param_1);
      if (iVar3 != 0) goto LAB_00025aba;
      iVar5 = 2;
      goto LAB_00025b4a;
    case 3:
      iVar3 = FUN_00025640(param_1);
      if (iVar3 != 0) goto LAB_00025aba;
      iVar5 = 3;
      goto LAB_00025b4a;
    case 4:
      iVar3 = FUN_00025640(param_1);
      if (iVar3 != 0) goto LAB_00025aba;
      local_2c = 0x25aa5;
      iVar5 = 4;
      uStack_28 = 0;
      goto LAB_00025b4a;
    case 5:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar3 = FUN_00024cd0(param_1);
      if (iVar3 != 0) goto LAB_00025aba;
      local_24 = 0x25aa5;
      iVar5 = 5;
      uStack_20 = 0;
      goto LAB_00025b4a;
    case 6:
      FUN_00024ad0(param_1);
      goto LAB_00025aba;
    }
  } while( true );
switchD_00025bbc_caseD_1:
  iVar3 = FUN_00025640(param_1);
  if (iVar3 == 0) {
    iVar5 = 1;
    goto LAB_00025b4a;
  }
  goto LAB_00025aba;
}
