// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f30a、FUN_ram_02da36c2、FUN_ram_02e26042、FUN_ram_02e260fa，使用字符串 "nT1:%d v:%llx@(s:%llx, a:%llx) "，并访问全局量 LAB_ram_02da1ca4，根据条件分支处理。
// 名称：FUN_ram_02da1a78
// 地址：0x2da1a78
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02da1bfe) */
/* WARNING: Removing unreachable block (ram,0x02da1c3c) */

undefined4
FUN_ram_02da1a78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_gp;
  undefined8 uVar11;
  longlong lVar12;
  int local_34;

  iVar1 = FUN_ram_02d7f30a();
  if (iVar1 != 0) goto LAB_ram_02da1ca4;
  if ((*(int *)(unaff_gp + -0x1e190) == 0) || (param_5 == 0)) {
    if ((*(uint *)(param_6 + 0x32c) & 4) != 0) {
      if ((*(uint *)(param_6 + 0x32c) >> 4 & 1) == 0) {
        uVar7 = *(undefined4 *)(param_6 + 0x428);
        uVar8 = *(undefined4 *)(param_6 + 0x42c);
      }
      else {
        uVar7 = *(undefined4 *)(param_6 + 0x420);
        uVar8 = *(undefined4 *)(param_6 + 0x424);
      }
      lVar12 = FUN_ram_02da36c2(param_3,param_4,uVar7,uVar8);
      uVar9 = *(uint *)(param_6 + 0x32c);
      if (((uVar9 & 0x10) == 0) || (lVar12 < 0)) {
        if (((*(int *)(param_6 + 0x428) != -1) || (*(int *)(param_6 + 0x42c) != -1)) &&
           (lVar12 == 0)) {
          *(uint *)(param_6 + 0x32c) = uVar9 & 0xfffffffb;
          FUN_ram_02e26042(param_3,param_4);
          uVar11 = FUN_ram_02e260fa();
          *(undefined8 *)(unaff_gp + -0x1de30) = uVar11;
          *(undefined4 *)(param_6 + 0x420) = 0xffffffff;
          *(undefined4 *)(param_6 + 0x424) = 0xffffffff;
          *(undefined4 *)(param_6 + 0x428) = 0xffffffff;
          *(undefined4 *)(param_6 + 0x42c) = 0xffffffff;
          goto LAB_ram_02da1b4e;
        }
      }
      else {
        *(uint *)(param_6 + 0x32c) = uVar9 & 0xffffffeb;
        *(undefined4 *)(param_6 + 0x420) = 0xffffffff;
        *(undefined4 *)(param_6 + 0x424) = 0xffffffff;
        *(undefined4 *)(param_6 + 0x428) = 0xffffffff;
        *(undefined4 *)(param_6 + 0x42c) = 0xffffffff;
        FUN_ram_02da3536();
      }
    }
  }
  else {
    FUN_ram_02d8b21e();
    *(undefined1 *)(unaff_gp + -0x1e36f) = *(undefined1 *)(unaff_gp + -0x1e368);
    uVar11 = FUN_ram_02e260fa();
    *(undefined8 *)(unaff_gp + -0x1de30) = uVar11;
LAB_ram_02da1b4e:
    *(undefined1 *)(param_6 + 0x3dc) = 0;
  }
  local_34 = 0;
  FUN_ram_02e43820(&local_34);
  if (local_34 == -0x7fffffe2) {
    uVar9 = 0x578;
  }
  else {
    uVar9 = 0x640;
  }
  if (*(char *)(param_6 + 0x40d) == '\x02') {
    if (*(char *)(unaff_gp + -0x1e370) != '\x02') {
      return 0xfffffff3;
    }
    if (local_34 == -0x7fffffe2) {
      uVar9 = 0x514;
    }
    else {
      uVar9 = 0x640;
    }
  }
  uVar2 = *(uint *)(unaff_gp + -0x1de30);
  iVar1 = *(int *)(unaff_gp + -0x1de2c);
  if (*(char *)(param_6 + 0x3dc) == '\x01') {
    uVar6 = uVar2 - *(int *)(param_6 + 0x3e0);
    iVar1 = (iVar1 - *(int *)(param_6 + 0x3e4)) - (uint)(uVar2 < uVar6);
    uVar2 = uVar6;
  }
  lVar12 = FUN_ram_02da36c2(param_3,param_4,uVar2,iVar1);
  iVar10 = (int)((ulonglong)lVar12 >> 0x20);
  if ((lVar12 < 0x100000000) && ((iVar10 != 0 || ((uint)lVar12 <= uVar9)))) {
    if ((lVar12 < -72000) &&
       ((*(int *)(unaff_gp + -0x1e190) == 0 && ((*(uint *)(param_6 + 0x32c) >> 2 & 1) == 0)))) {
      if ((*(int *)(param_6 + 4) == 0) ||
         (((iVar10 = *(int *)(unaff_gp + -0x19e8), iVar10 == 0 ||
           (iVar3 = FUN_ram_02d7f928(iVar10), iVar3 != 0)) ||
          (lVar12 = FUN_ram_02da36c2(param_3,param_4,*(undefined4 *)(iVar10 + 0x348),
                                     *(undefined4 *)(iVar10 + 0x34c)), 44999 < lVar12)))) {
        psVar4 = (short *)(*(int *)(param_6 + 0x1d4) + 0x2d2cc);
        sVar5 = *psVar4;
        if (sVar5 < 0x30) {
          sVar5 = sVar5 + 6;
        }
        else {
          sVar5 = 0;
        }
        *psVar4 = sVar5;
      }
      else {
        FUN_ram_02e6869e("nT1:%d v:%llx@(s:%llx, a:%llx)\n",*(undefined4 *)(param_6 + 4),param_3,
                         param_4,uVar2,iVar1,*(undefined4 *)(iVar10 + 0x348),
                         *(undefined4 *)(iVar10 + 0x34c));
        FUN_ram_02da3536();
      }
    }
  }
  else {
    iVar1 = FUN_ram_02da19dc(param_6,iVar10,param_3,param_4,param_1);
    if (iVar1 != 0) {
      FUN_ram_02da16d4(param_6);
      *(char *)(param_6 + 0x3f8) = *(char *)(param_6 + 0x3f8) + '\x01';
      return 0xfffffff9;
    }
  }
  if (*(char *)(param_6 + 0x40d) == '\x02') {
    *(undefined1 *)(param_6 + 1000) = 1;
  }
  else if (*(char *)(param_6 + 0x40d) == '\0') goto LAB_ram_02da1ca4;
  *(undefined1 *)(param_6 + 0x40d) = 0;
  *(undefined1 *)(param_6 + 0x40c) = 2;
LAB_ram_02da1ca4:
  *(undefined4 *)(param_6 + 0x348) = param_3;
  *(undefined4 *)(unaff_gp + -0x1de38) = param_3;
  *(undefined4 *)(unaff_gp + -0x1de34) = param_4;
  *(undefined4 *)(param_6 + 0x34c) = param_4;
  return 1;
}
