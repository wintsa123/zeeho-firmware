// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e608、SBORROW4、avio_seek、FUN_000a9964、CARRY4，操作全局量 LAB_000aa568，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aa478
// 地址：0xaa478
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000aa478(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *puVar3;
  iVar8 = **(int **)(param_1 + 0x1c);
  if ((param_5 & 10) != 0) {
    return 0xffffffda;
  }
  uVar5 = puVar3[2];
  if (puVar3[3] == -0x80000000 && uVar5 == 0) {
    uVar4 = param_3;
    iVar6 = param_4;
  }
  else {
    uVar4 = param_3 - uVar5;
    iVar6 = (param_4 - puVar3[3]) - (uint)(param_3 < uVar5);
  }
  iVar1 = FUN_0009e608(puVar3[8],puVar3[9],uVar4,iVar6,param_5);
  if (iVar1 < 0) {
    uVar5 = puVar3[6];
    iVar1 = puVar3[7];
    if ((int)((param_4 - iVar1) - (uint)(param_3 < uVar5)) < 0 ==
        (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar5))) &&
        (iVar1 != -0x80000000 || uVar5 != 0)) {
      uVar5 = *(uint *)(iVar8 + 0x38);
      iVar8 = *(int *)(iVar8 + 0x3c);
      if (((int)((iVar8 - iVar6) - (uint)(uVar5 < uVar4)) < 0 !=
           (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)(uVar5 < uVar4))) &&
           (iVar8 != -0x80000000 || uVar5 != 0)) && (puVar3[9] != 0)) {
        iVar8 = puVar3[9] * 0x18 + puVar3[8];
        avio_seek(uVar7,puVar3[8],*(undefined4 *)(iVar8 + -0x18),*(undefined4 *)(iVar8 + -0x14),0);
        iVar8 = extraout_r1_00;
        goto joined_r0x000aa566;
      }
    }
    else {
      avio_seek(uVar7,iVar1 == -0x80000000 && uVar5 == 0,0,0,0);
      iVar8 = extraout_r1;
joined_r0x000aa566:
      if (iVar8 < 0) goto LAB_000aa568;
    }
    iVar8 = FUN_000a9964(param_1,1,param_3,param_4,0);
    if (iVar8 < 0) {
      uVar7 = 0xffffffde;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)(puVar3[8] + iVar1 * 0x18);
    avio_seek(uVar7,0,*puVar2,puVar2[1],0);
    if (-1 < extraout_r1_01) {
      uVar4 = puVar3[2];
      iVar8 = puVar3[8] + iVar1 * 0x18;
      uVar5 = *(uint *)(iVar8 + 8);
      iVar8 = *(int *)(iVar8 + 0xc);
      puVar3[4] = uVar5;
      puVar3[5] = iVar8;
      if (puVar3[3] != -0x80000000 || uVar4 != 0) {
        bVar9 = CARRY4(uVar5,uVar4);
        uVar5 = uVar5 + uVar4;
        iVar8 = iVar8 + puVar3[3] + (uint)bVar9;
        puVar3[4] = uVar5;
        puVar3[5] = iVar8;
      }
      puVar3[6] = uVar5;
      puVar3[7] = iVar8;
      return 0;
    }
LAB_000aa568:
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
