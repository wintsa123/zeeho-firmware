// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FUN_0002db78、FT_Stream_ExtractFrame，操作全局量 LAB_0002dc30、LAB_0002dbf4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002dbb0
// 地址：0x2dbb0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002dbb0(int *param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_2c [2];

  local_2c[0] = 0;
  if ((param_1 == (int *)0x0) || ((uint)param_1[2] <= param_2)) {
    return 6;
  }
  iVar2 = param_1[6];
  iVar7 = *param_1;
  if (iVar2 == 0) {
    local_2c[0] = FT_Stream_Seek(iVar7,param_2 * *(byte *)(param_1 + 3) + param_1[1] + 3);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    uVar6 = FUN_0002db78(*param_1,param_1 + 3,local_2c);
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    if (uVar6 == 0) goto LAB_0002dc30;
    do {
      param_2 = param_2 + 1;
      uVar1 = FUN_0002db78(*param_1,param_1 + 3,local_2c);
      if (uVar1 != 0) goto LAB_0002dbf4;
    } while (param_2 < (uint)param_1[2]);
  }
  else {
    uVar6 = *(uint *)(iVar2 + param_2 * 4);
    if (uVar6 == 0) {
LAB_0002dc30:
      uVar6 = 0;
    }
    else {
      puVar3 = (uint *)(iVar2 + param_2 * 4);
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        param_2 = param_2 + 1;
        if (uVar1 != 0) goto LAB_0002dbf4;
      } while (param_1[2] != param_2);
    }
  }
  uVar4 = param_1[4];
  uVar5 = *(int *)(iVar7 + 4) + 1;
  if (uVar4 <= uVar5) goto LAB_0002dc40;
LAB_0002dc00:
  uVar1 = uVar5 - uVar4;
LAB_0002dc02:
  if (uVar6 != 0 && uVar6 < uVar1) {
    iVar2 = param_1[7];
    *param_4 = uVar1 - uVar6;
    if (iVar2 != 0) {
      *param_3 = iVar2 + (uVar6 - 1);
      return local_2c[0];
    }
    local_2c[0] = FT_Stream_Seek(iVar7,param_1[4] + -1 + uVar6);
    if (local_2c[0] == 0) {
      local_2c[0] = FT_Stream_ExtractFrame(iVar7,uVar1 - uVar6,param_3);
    }
    return local_2c[0];
  }
LAB_0002dc40:
  *param_3 = 0;
  *param_4 = 0;
  return local_2c[0];
LAB_0002dbf4:
  uVar4 = param_1[4];
  uVar5 = *(int *)(iVar7 + 4) + 1;
  if ((uVar5 < uVar1) || (uVar5 - uVar1 < uVar4)) goto LAB_0002dc00;
  goto LAB_0002dc02;
}
