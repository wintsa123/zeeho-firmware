// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、thunk_FUN_0008a740、FUN_000974c8、FUN_0008657c、FUN_00090c10，使用字符串 "fldnrat:cvi"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0003e524
// 地址：0x3e524
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003e524(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;

  piVar7 = (int *)0x0;
  local_44 = 0;
  uVar1 = FUN_000911d4(param_2,"fldnrat:cvi",&local_44);
  iVar9 = DAT_000d91f4;
  iVar2 = thunk_FUN_0008a740("/proc/mounts",&DAT_000a7bb9);
  if (iVar2 == 0) {
    piVar7 = (int *)0x0;
    if ((int)(uVar1 << 0x1a) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t open \'%s\'","/proc/mounts");
    }
  }
  else {
    while (iVar3 = FUN_0008657c(iVar2,&local_40,&DAT_000d9228,0x400), iVar3 != 0) {
      iVar3 = FUN_00090c10(local_38,local_44);
      if (iVar3 != 0) {
        piVar10 = (int *)FUN_000976be(0xc);
        piVar10[2] = (int)piVar7;
        iVar3 = FUN_00097514(local_40);
        piVar10[1] = iVar3;
        iVar3 = FUN_00097514(local_3c);
        *piVar10 = iVar3;
        piVar7 = piVar10;
      }
    }
    FUN_00098b32(iVar2);
  }
  piVar11 = (int *)(param_2 + iVar9 * 4);
  piVar10 = (int *)(uVar1 & 0x20);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(param_2 + iVar9 * 4) == 0) {
      FUN_000812cc();
      goto LAB_0003e5d2;
    }
    piVar8 = piVar10;
  }
  else {
    piVar8 = piVar7;
  }
  iVar9 = 0;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0003e5d2:
      if ((piVar10 != (int *)0x0) || (iVar2 = *piVar11, iVar2 == 0)) {
        return iVar9;
      }
      piVar11 = piVar11 + 1;
      iVar3 = FUN_0009752a(iVar2);
      if (iVar3 == 0) {
        piVar8 = piVar10;
      }
      else {
        for (piVar8 = piVar7; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]) {
          iVar4 = FUN_0008b8ec(iVar3,*piVar8);
          if ((iVar4 == 0) || (iVar4 = FUN_0008b8ec(iVar3,piVar8[1]), iVar4 == 0))
          goto LAB_0003e5b6;
        }
      }
    }
    else {
      iVar3 = FUN_00097514(*piVar8);
LAB_0003e5b6:
      iVar2 = *piVar8;
    }
    iVar4 = FUN_0009891c(iVar2,uVar1 & 3);
    if (iVar4 == 0) {
      if (-1 < (int)(uVar1 << 0x1d)) goto LAB_0003e680;
      if (piVar8 != (int *)0x0) {
        FUN_00090c58(piVar8[1]);
        goto LAB_0003e63a;
      }
    }
    else {
      if ((((int)(uVar1 << 0x1b) < 0) && (piVar5 = (int *)FUN_000986b4(), *piVar5 == 0x10)) &&
         (piVar8 != (int *)0x0)) {
        iVar2 = FUN_00098906(piVar8[1],iVar2,0,0x21,0);
        if (iVar2 != 0) {
          iVar9 = 1;
        }
        if (iVar2 != 0) {
          pcVar6 = "can\'t remount %s read-only";
        }
        else {
          pcVar6 = "%s busy - remounted read-only";
        }
        FUN_000974ac(pcVar6,piVar8[1]);
      }
      else {
        iVar9 = 1;
        FUN_000977ac("can\'t unmount %s",iVar2);
LAB_0003e680:
        if (piVar8 == (int *)0x0) goto LAB_0003e684;
      }
LAB_0003e63a:
      do {
        piVar8 = (int *)piVar8[2];
        if ((piVar8 == (int *)0x0) || (piVar10 != (int *)0x0)) break;
        iVar2 = FUN_0008b8ec(iVar3,piVar8[1]);
      } while (iVar2 != 0);
    }
LAB_0003e684:
    FUN_0008603c(iVar3);
  } while( true );
}
