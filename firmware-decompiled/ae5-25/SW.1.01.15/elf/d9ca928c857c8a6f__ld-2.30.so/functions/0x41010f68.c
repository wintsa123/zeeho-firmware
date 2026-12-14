// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c、FUN_41011f68、_dl_signal_error、FUN_410086b0、FUN_4100bea0，使用字符串 "l->l_ns == LM_ID_BASE"，并访问全局量 LAB_410110ea，按多分支选择处理路径。
// 名称：FUN_41010f68
// 地址：0x41010f68
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41010f68(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;

  if (_rtld_global_ro << 0x1a < 0) {
    pcVar5 = (char *)param_1[1];
    if (*pcVar5 != '\0') goto LAB_410110ea;
    pcVar5 = (char *)*_dl_argv;
    if (pcVar5 == (char *)0x0) goto LAB_410110fc;
    goto LAB_410110ea;
  }
LAB_41010f80:
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("l->l_ns == LM_ID_BASE","dl-conflict.c",0x37,"_dl_resolve_conflicts");
  }
  _rtld_global._1292_4_ = ((int)param_3 - (int)param_2 >> 2) * -0x55555555 + _rtld_global._1292_4_;
  uVar3 = DAT_41029934;
  do {
    while( true ) {
      while( true ) {
        if (param_3 <= param_2) {
          DAT_41029934 = uVar3;
          return;
        }
        bVar2 = *(byte *)(param_2 + 1);
        puVar6 = (uint *)*param_2;
        DAT_41029934 = uVar3;
        if (bVar2 != 0x17) break;
        piVar1 = param_2 + 2;
        param_2 = param_2 + 3;
        *puVar6 = *param_1 + *piVar1;
        uVar3 = DAT_41029934;
      }
      if (bVar2 == 0) goto switchD_41010fd8_caseD_11;
      if (0x16 < bVar2) break;
      switch(bVar2) {
      case 1:
        uVar7 = param_2[2] - (int)puVar6;
        if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
          if (DAT_41029930 == 0) {
            iVar4 = FUN_41011f68(0,_DAT_41028910,7,0x22,0xffffffff,0);
            if (iVar4 == -1) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,param_1[1],0,"could not map page for fixup");
            }
            uVar3 = 0;
            DAT_41029930 = iVar4;
            if (DAT_41029934 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("fix_offset == 0","../sysdeps/arm/dl-machine.h",0x14f,"relocate_pc24");
            }
          }
          else {
          }
          iVar4 = DAT_41029930 + uVar3;
          *(undefined4 *)(DAT_41029930 + uVar3) = 0xe51ff004;
          *(undefined4 *)(iVar4 + 4) = 0;
          DAT_41029934 = uVar3 + 8;
          uVar7 = uVar7 + iVar4;
          if (_DAT_41028910 <= DAT_41029934) {
            DAT_41029930 = 0;
            DAT_41029934 = 0;
          }
          if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
                    /* WARNING: Subroutine does not return */
            _dl_signal_error(0,param_1[1],0,"R_ARM_PC24 relocation out of range");
          }
        }
        *puVar6 = *puVar6 & 0xff000000 | (uVar7 & 0x3ffffff) >> 2;
      case 0x11:
      case 0x13:
switchD_41010fd8_caseD_11:
        param_2 = param_2 + 3;
        uVar3 = DAT_41029934;
        break;
      case 2:
      case 0x12:
      case 0x15:
      case 0x16:
        *puVar6 = param_2[2];
        goto joined_r0x41011088;
      default:
        goto switchD_41010fd8_caseD_3;
      }
    }
    if (bVar2 != 0xa0) break;
    uVar3 = (*(code *)(*param_1 + param_2[2]))(DAT_41028940);
    *puVar6 = uVar3;
joined_r0x41011088:
    param_2 = param_2 + 3;
    uVar3 = DAT_41029934;
  } while( true );
switchD_41010fd8_caseD_3:
  FUN_410086b0(param_1,bVar2,0);
LAB_410110fc:
  pcVar5 = "<main program>";
LAB_410110ea:
  FUN_4100bea0("\nconflict processing: %s\n",pcVar5);
  goto LAB_41010f80;
}
