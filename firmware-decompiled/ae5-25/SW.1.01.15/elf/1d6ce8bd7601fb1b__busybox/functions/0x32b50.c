// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000974c8、FUN_00097514、FUN_000978e6、FUN_00090c7e，使用字符串 "^sfnbS:vT"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00032b50
// 地址：0x32b50
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00032b50(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_94 = "~";
  uVar2 = FUN_000911d4(param_2,"^sfnbS:vT",&local_94);
  if (((uVar2 & 0x40) != 0) && (2 < param_1 - DAT_000d91f4)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("-T accepts 2 args max");
  }
  uVar9 = *(undefined4 *)(param_2 + (param_1 + 0x3fffffff) * 4);
  puVar8 = (undefined4 *)(param_2 + DAT_000d91f4 * 4);
  if (puVar8[1] == 0) {
    puVar8[-1] = uVar9;
    puVar8 = puVar8 + -1;
    FUN_00097514(uVar9);
    uVar9 = FUN_000978e6();
  }
  uVar10 = 0;
  pcVar1 = FUN_0009ed4e;
  if ((uVar2 & 1) != 0) {
    pcVar1 = FUN_0009ef90;
  }
  do {
    iVar3 = FUN_00090c7e(uVar9,~uVar2 & 4);
    if (iVar3 == 0) {
      uVar5 = 0;
      uVar4 = uVar9;
    }
    else {
      if ((uVar2 & 0x40) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("\'%s\' is a directory",uVar9);
      }
      uVar4 = FUN_00097514(*puVar8);
      uVar5 = FUN_000978e6();
      uVar5 = FUN_00081270(uVar9,uVar5);
      FUN_0008603c(uVar4);
      uVar4 = uVar5;
    }
    if ((((uVar2 & 1) == 0) && (iVar3 = FUN_0009c2f6(*puVar8,auStack_90), iVar3 != 0)) &&
       ((iVar3 = FUN_0009c2be(*puVar8,auStack_90), iVar3 != 0 || ((local_80 & 0xf000) != 0xa000))))
    {
      FUN_00081074(*puVar8);
      uVar6 = uVar5;
LAB_00032c26:
      uVar10 = 1;
      FUN_0008603c(uVar6);
    }
    else {
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar6 = FUN_000974ee("%s%s",uVar4,local_94);
        iVar3 = FUN_0009cfa8(uVar4,uVar6);
        if (iVar3 < 0) {
          piVar7 = (int *)FUN_000986b4();
          if (*piVar7 != 2) {
            FUN_00081074(uVar4);
            goto LAB_00032c26;
          }
        }
        FUN_0008603c(uVar6);
LAB_00032c78:
        FUN_0009f054(uVar4);
      }
      else if ((int)(uVar2 << 0x1e) < 0) goto LAB_00032c78;
      if ((int)(uVar2 << 0x1a) < 0) {
        FUN_0008a950("\'%s\' -> \'%s\'\n",uVar4,*puVar8);
      }
      iVar3 = (*(pcVar1 + 1))(*puVar8,uVar4);
      if (iVar3 != 0) {
        uVar10 = 1;
        FUN_00081074(uVar4);
      }
      FUN_0008603c(uVar5);
    }
    piVar7 = puVar8 + 2;
    puVar8 = puVar8 + 1;
    if (*piVar7 == 0) {
      return uVar10;
    }
  } while( true );
}
