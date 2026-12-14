// 功能：实现 avfilter_transform：转换、编码或序列化数据；调用 VectorSignedToFloat，操作全局量 LAB_0004324c_1、LAB_000433ac_1，根据条件分支处理，包含循环遍历。
// 名称：avfilter_transform
// 地址：0x43770
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4
avfilter_transform(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  float *param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  code *local_50;
  int local_48;
  int local_44;
  int local_40;

  if (param_8 == 1) {
    local_50 = (code *)&LAB_0004324c_1;
  }
  else if (param_8 == 2) {
    local_50 = (code *)&LAB_000433ac_1;
  }
  else {
    if (param_8 != 0) {
      return 0xffffffea;
    }
    local_50 = FUN_000431f0 + 1;
  }
  if (0 < param_6) {
    uVar5 = param_5 - 1;
    uVar6 = param_6 - 1;
    if (0 < param_5) {
      uVar1 = 0;
      local_44 = 0;
      local_48 = param_1;
      local_40 = param_2;
      do {
        iVar7 = 0;
        puVar8 = (undefined1 *)(local_40 + -1);
        fVar12 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        do {
          fVar10 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = fVar12 * param_7[1] + fVar10 * *param_7 + param_7[2];
          fVar10 = fVar12 * param_7[4] + fVar10 * param_7[3] + param_7[5];
          if (param_9 == 2) {
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar10 < 0.0) {
              fVar10 = 0.0;
              iVar4 = 0;
            }
            else {
              fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
              if (fVar11 < fVar10) {
                fVar10 = fVar11;
              }
              iVar4 = param_3 * (int)fVar10;
            }
            if (fVar9 < 0.0) {
              fVar9 = 0.0;
            }
            else {
              fVar11 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
              if (fVar11 < fVar9) {
                fVar9 = fVar11;
              }
              iVar4 = iVar4 + (int)fVar9;
            }
            uVar1 = *(undefined1 *)(param_1 + iVar4);
          }
          else if (param_9 == 3) {
            uVar3 = (int)fVar9;
            while (uVar5 < uVar3) {
              if ((int)uVar3 < 1) {
                uVar3 = -uVar3;
              }
              else {
                uVar3 = uVar5 * 2 - uVar3;
              }
            }
            fVar9 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            uVar3 = (int)fVar10;
            while (uVar6 < uVar3) {
              if ((int)uVar3 < 1) {
                uVar3 = -uVar3;
              }
              else {
                uVar3 = uVar6 * 2 - uVar3;
              }
            }
            fVar10 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            uVar1 = *(undefined1 *)(param_3 * (int)fVar10 + param_1 + (int)fVar9);
          }
          else if (param_9 == 1) {
            uVar1 = *(undefined1 *)(local_48 + iVar7);
          }
          iVar7 = iVar7 + 1;
          uVar2 = (*local_50)(fVar9,fVar10,param_1,param_5,param_6,param_3,uVar1);
          puVar8 = puVar8 + 1;
          *puVar8 = uVar2;
        } while (param_5 != iVar7);
        local_44 = local_44 + 1;
        local_48 = local_48 + param_3;
        local_40 = local_40 + param_4;
      } while (param_6 != local_44);
    }
  }
  return 0;
}
