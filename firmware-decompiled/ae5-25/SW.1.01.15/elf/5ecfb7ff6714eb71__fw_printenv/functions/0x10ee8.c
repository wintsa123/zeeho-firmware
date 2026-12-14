// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012b24、FUN_000128c8、VectorShiftRight、CARRY4、SBORROW4，使用字符串 "Read error on %s: %s "，并访问全局量 DAT_00024160，根据条件分支处理。
// 名称：FUN_00010ee8
// 地址：0x10ee8
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

uint FUN_00010ee8(int param_1,int param_2,int param_3,uint param_4,uint param_5,char param_6)

{
  FILE *param0;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *param3;
  int extraout_r3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint local_50;
  int iStack_4c;
  undefined8 local_38;

  uVar6 = (&DAT_00024160)[param_1 * 9];
  uVar9 = FUN_00012b24(param_5,uVar6);
  uVar1 = (uint)((ulonglong)uVar9 >> 0x20);
  bVar7 = param_6 != '\x04';
  iVar4 = extraout_r3;
  if (bVar7) {
    iVar4 = param_5 + param_4;
    param_5 = param_4;
  }
  uVar5 = uVar6 * (int)uVar9;
  if (bVar7) {
    uVar6 = 0;
  }
  local_38 = (ulonglong)uVar5;
  if (!bVar7) {
    iVar4 = FUN_000128c8(*(undefined4 *)(&DAT_00024158 + param_1 * 0x24),uVar6);
    param_5 = (uVar6 - param_5) + uVar5;
    if (param_4 <= param_5) {
      param_5 = param_4;
    }
    iVar4 = uVar6 * ((&DAT_00024164)[param_1 * 9] + iVar4);
  }
  uVar5 = 0;
  if (param_4 != 0) {
    uVar8 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    uVar5 = 0;
    uVar9 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
    while( true ) {
      iVar4 = (int)uVar1 >> 0x1f;
      local_50 = (uint)uVar8;
      iStack_4c = (int)((ulonglong)uVar8 >> 0x20);
      if (param_6 == '\x04') break;
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 !=
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) goto LAB_0001100e;
LAB_00010fa4:
      lseek(param_2,uVar1 + (uint)local_38,0);
      uVar1 = read(param_2,(void *)(param_3 + uVar5),param_5);
      param0 = stderr;
      if (uVar1 != param_5) {
        piVar3 = __errno_location();
        param3 = strerror(*piVar3);
        fprintf(param0,"Read error on %s: %s\n",&DAT_00024148 + param_1 * 0x24,param3);
        return 0xffffffff;
      }
      uVar5 = uVar5 + param_5;
      uVar1 = 0;
      param_5 = param_4 - uVar5;
      if (uVar6 <= param_4 - uVar5) {
        param_5 = uVar6;
      }
      local_38 = VectorAdd(local_38,uVar9,8);
joined_r0x00010fda:
      if (param_4 <= uVar5) {
        return uVar5;
      }
    }
    iVar2 = ioctl(param_2,0x40084d0b,&local_38);
    if (iVar2 < 0) {
      perror("Cannot read bad block mark");
      return 0xffffffff;
    }
    if (iVar2 == 0) {
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 ==
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) goto LAB_00010fa4;
    }
    else {
      iVar4 = local_38._4_4_ + iVar4 + (uint)CARRY4((uint)local_38,uVar1) +
              (uint)CARRY4((uint)local_38 + uVar1,param_5);
      bVar7 = local_50 < (uint)local_38 + uVar1 + param_5;
      if ((int)((iStack_4c - iVar4) - (uint)bVar7) < 0 ==
          (SBORROW4(iStack_4c,iVar4) != SBORROW4(iStack_4c - iVar4,(uint)bVar7))) {
        local_38 = CONCAT44((int)((ulonglong)uVar9 >> 0x20) + local_38._4_4_ +
                            (uint)CARRY4((uint)uVar9,(uint)local_38),(uint)uVar9 + (uint)local_38);
        goto joined_r0x00010fda;
      }
    }
LAB_0001100e:
    fwrite("Too few good blocks within range\n",1,0x21,stderr);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
