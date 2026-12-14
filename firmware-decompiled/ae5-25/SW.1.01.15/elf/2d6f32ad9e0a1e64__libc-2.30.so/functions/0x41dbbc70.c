// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dbbc58、SBORROW4、coprocessor_movefromRt、FUN_41dbba64，操作全局量 LAB_41dbbd60、LAB_41dbbd8a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbbc70
// 地址：0x41dbbc70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong FUN_41dbbc70(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                     int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar5 = *param_1;
  if ((param_6 == 0) && (param_6 = 0, (uVar5 & 0x400) != 0)) {
    if ((int)(uVar5 << 0x14) < 0) {
      puVar7 = (uint *)param_1[0x17];
      param_6 = 2;
      uVar3 = puVar7[3];
      uVar8 = puVar7[4];
      if ((int)(uVar5 << 0x17) < 0) {
        uVar2 = puVar7[9];
        goto LAB_41dbbd60;
      }
LAB_41dbbd8a:
      *puVar7 = uVar8;
      puVar7[1] = uVar8;
      puVar7[2] = puVar7[6];
      *param_1 = uVar5 & 0xfffff7ff;
      goto LAB_41dbbd6c;
    }
    puVar7 = (uint *)param_1[0x17];
    uVar3 = puVar7[3];
    uVar8 = puVar7[4];
    if (uVar3 < uVar8) {
      param_6 = 1;
      goto LAB_41dbbd58;
    }
    iVar1 = FUN_41dbbc58();
    param_6 = 1;
LAB_41dbbca4:
    if (param_5 == 0) {
      uVar5 = 0;
      iVar4 = 0;
      uVar3 = 0x1fffffff;
      iVar9 = 0;
    }
    else if (param_5 == 1) {
      iVar9 = *(int *)param_1[0x17] - ((int *)param_1[0x17])[2] >> 2;
      uVar5 = -iVar9;
      uVar3 = 0x1fffffff - iVar9;
      iVar4 = (int)uVar5 >> 0x1f;
    }
    else {
      uVar5 = -iVar1;
      uVar3 = 0x1fffffff - iVar1;
      iVar4 = (int)uVar5 >> 0x1f;
      iVar9 = iVar1;
    }
    if (((int)((param_4 - iVar4) - (uint)(param_3 < uVar5)) < 0 !=
         (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar5)))) ||
       (iVar4 = (int)uVar3 >> 0x1f,
       (int)((iVar4 - param_4) - (uint)(uVar3 < param_3)) < 0 !=
       (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar3 < param_3))))) {
LAB_41dbbe4e:
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar5 = 0xffffffff;
      iVar9 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
      goto LAB_41dbbd74;
    }
    iVar9 = iVar9 + param_3;
    if ((iVar9 <= iVar1) || (iVar4 = FUN_41dbba64(param_1,1,iVar9,iVar9 >> 0x1f,1), iVar4 == 0)) {
      piVar6 = (int *)param_1[0x17];
      *piVar6 = piVar6[2] + iVar9 * 4;
      piVar6[1] = piVar6[2] + iVar1 * 4;
      uVar5 = param_3;
      iVar9 = param_4;
      goto joined_r0x41dbbdb4;
    }
  }
  else {
    puVar7 = (uint *)param_1[0x17];
    uVar3 = puVar7[3];
    uVar8 = puVar7[4];
    if (uVar3 < uVar8) {
LAB_41dbbd58:
      if (-1 < (int)(uVar5 << 0x17)) goto LAB_41dbbd8a;
      uVar2 = puVar7[9];
LAB_41dbbd60:
      puVar7[2] = uVar2;
      *puVar7 = uVar8;
      puVar7[1] = uVar8;
      *param_1 = uVar5 & 0xfffff7ff;
    }
    else if ((int)(uVar5 << 0x14) < 0) {
      if ((int)(uVar5 << 0x17) < 0) {
        uVar2 = puVar7[9];
        goto LAB_41dbbd60;
      }
      goto LAB_41dbbd8a;
    }
LAB_41dbbd6c:
    if (param_6 == 0) {
      uVar5 = (int)(uVar8 - uVar3) >> 2;
      iVar9 = (int)(uVar8 - uVar3) >> 0x1f;
      goto LAB_41dbbd74;
    }
    iVar1 = FUN_41dbbc58(param_1);
    if (param_6 << 0x1f < 0) goto LAB_41dbbca4;
    uVar5 = 0xffffffff;
    iVar9 = -1;
joined_r0x41dbbdb4:
    if (-1 < param_6 << 0x1e) goto LAB_41dbbd74;
    if (param_5 == 0) {
      uVar5 = 0;
      iVar4 = 0;
      uVar3 = 0x1fffffff;
      iVar9 = 0;
    }
    else if (param_5 == 1) {
      iVar9 = *(int *)(param_1[0x17] + 0x10) - *(int *)(param_1[0x17] + 0xc) >> 2;
      uVar5 = -iVar9;
      uVar3 = 0x1fffffff - iVar9;
      iVar4 = (int)uVar5 >> 0x1f;
    }
    else {
      uVar5 = -iVar1;
      uVar3 = 0x1fffffff - iVar1;
      iVar4 = (int)uVar5 >> 0x1f;
      iVar9 = iVar1;
    }
    if (((int)((param_4 - iVar4) - (uint)(param_3 < uVar5)) < 0 !=
         (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar5)))) ||
       (iVar4 = (int)uVar3 >> 0x1f,
       (int)((iVar4 - param_4) - (uint)(uVar3 < param_3)) < 0 !=
       (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar3 < param_3)))))
    goto LAB_41dbbe4e;
    iVar9 = param_3 + iVar9;
    if ((iVar9 <= iVar1) || (iVar1 = FUN_41dbba64(param_1,0,iVar9,iVar9 >> 0x1f,0), iVar1 == 0)) {
      *(int *)(param_1[0x17] + 0x10) = *(int *)(param_1[0x17] + 0xc) + iVar9 * 4;
      return (longlong)iVar9;
    }
  }
  uVar5 = 0xffffffff;
  iVar9 = -1;
LAB_41dbbd74:
  return CONCAT44(iVar9,uVar5);
}
