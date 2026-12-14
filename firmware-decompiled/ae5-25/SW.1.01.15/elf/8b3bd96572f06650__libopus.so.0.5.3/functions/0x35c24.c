// 功能：实现 opus_multistream_decode：解析输入并执行相应处理流程；调用 opus_multistream_decoder_ctl、opus_decoder_get_size、FUN_0003044c、opus_packet_get_nb_samples、FUN_000314f4，操作全局量 LAB_00035e82，根据条件分支处理，包含循环遍历。
// 名称：opus_multistream_decode
// 地址：0x35c24
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_decode
              (int *param_1,int param_2,int param_3,undefined2 *param_4,int param_5,
              undefined4 param_6)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  bool bVar16;
  int aiStack_e0 [6];
  int *local_c8;
  int local_c4;
  int *local_c0;
  uint *local_bc;
  int *local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int *local_a8;
  undefined2 *local_a4;
  int local_a0;
  int local_9c;
  undefined1 uStack_91;
  int local_90;
  int local_8c;
  uint local_88 [25];

  piVar4 = param_1 + 0x43;
  local_a4 = param_4;
  local_a0 = param_3;
  local_9c = param_2;
  opus_multistream_decoder_ctl(param_1,0xfbd,&local_90);
  iVar3 = (local_90 / 0x19) * 3;
  if (param_5 <= iVar3) {
    iVar3 = param_5;
  }
  iVar10 = -(iVar3 * 4 + 7U & 0xfffffff8);
  local_ac = opus_decoder_get_size(2,local_90 * 0x51eb851f);
  local_b0 = opus_decoder_get_size(1);
  local_a8 = (int *)((int)aiStack_e0 + iVar10 + 0x18);
  if (param_3 == 0) {
    uVar6 = 1;
  }
  else {
    if (param_3 < 0) {
      return -1;
    }
    iVar7 = param_1[1];
    if (param_3 < iVar7 * 2 + -1) {
      return -4;
    }
    if (iVar7 < 1) {
      if (iVar3 < 0) {
        return -2;
      }
      goto LAB_00035e82;
    }
    local_b4 = iVar7 + -1;
    local_b8 = &local_8c;
    iVar9 = 0;
    local_bc = local_88;
    iVar11 = local_a0;
    iVar12 = local_9c;
    iVar13 = 0;
    local_c8 = param_1;
    local_c4 = iVar3;
    local_c0 = piVar4;
    while( true ) {
      *(undefined4 *)((int)aiStack_e0 + iVar10 + 8) = 0;
      piVar4 = local_b8;
      puVar1 = local_bc;
      bVar16 = local_b4 != iVar9;
      *(undefined4 *)((int)aiStack_e0 + iVar10) = 0;
      *(int **)((int)aiStack_e0 + iVar10 + 0xc) = piVar4;
      *(uint **)((int)aiStack_e0 + iVar10 + 4) = puVar1;
      iVar3 = FUN_0003044c(iVar12,iVar11,bVar16,&uStack_91);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = opus_packet_get_nb_samples(iVar12,local_8c,local_90);
      bVar16 = iVar9 != 0;
      iVar9 = iVar9 + 1;
      if (bVar16 && iVar3 != iVar13) {
        return -4;
      }
      iVar12 = iVar12 + local_8c;
      iVar11 = iVar11 - local_8c;
      if (iVar7 == iVar9) break;
      iVar13 = iVar3;
      if (iVar11 < 1) {
        return -4;
      }
    }
    if (iVar3 < 0) {
      return iVar3;
    }
    if (local_c4 < iVar3) {
      return -2;
    }
    uVar6 = 0;
    iVar3 = local_c4;
    param_1 = local_c8;
    piVar4 = local_c0;
  }
  puVar15 = local_a4;
  piVar2 = local_a8;
  iVar7 = param_1[1];
  if (0 < iVar7) {
    iVar11 = 0;
    local_b4 = local_b0 + 3 & 0xfffffffc;
    local_ac = local_ac + 3;
    local_b0 = uVar6 ^ 1;
    do {
      iVar12 = local_a0;
      if (iVar11 < param_1[2]) {
        uVar6 = local_ac & 0xfffffffc;
      }
      else {
        uVar6 = local_b4;
      }
      if (local_a0 < 1) {
        uVar14 = local_b0 & 1;
      }
      else {
        uVar14 = 0;
      }
      local_a8 = (int *)((int)piVar4 + uVar6);
      if (uVar14 != 0) {
        return -3;
      }
      *(int *)((int)aiStack_e0 + iVar10) = iVar3;
      iVar13 = local_9c;
      *(undefined4 *)((int)aiStack_e0 + iVar10 + 0x10) = 0;
      *(undefined4 *)((int)aiStack_e0 + iVar10 + 4) = param_6;
      *(uint *)((int)aiStack_e0 + iVar10 + 8) = (uint)(iVar7 + -1 != iVar11);
      *(uint **)((int)aiStack_e0 + iVar10 + 0xc) = local_88;
      local_88[0] = uVar14;
      iVar3 = FUN_000314f4(piVar4,iVar13,iVar12,piVar2);
      local_9c = iVar13 + local_88[0];
      local_a0 = iVar12 - local_88[0];
      if (iVar3 < 1) {
        return iVar3;
      }
      iVar7 = -1;
      if (iVar11 < param_1[2]) {
        while (iVar7 = FUN_00034290(param_1,iVar11,iVar7), iVar7 != -1) {
          *(undefined4 *)((int)aiStack_e0 + iVar10) = 2;
          *(int *)((int)aiStack_e0 + iVar10 + 4) = iVar3;
          FUN_00035840(puVar15,*param_1,iVar7,piVar2);
        }
        iVar7 = -1;
        while (iVar7 = FUN_000342d0(param_1,iVar11,iVar7), iVar7 != -1) {
          *(int *)((int)aiStack_e0 + iVar10 + 4) = iVar3;
          *(undefined4 *)((int)aiStack_e0 + iVar10) = 2;
          FUN_00035840(puVar15,*param_1,iVar7,(int)piVar2 + 2);
        }
        iVar7 = param_1[1];
        if (iVar7 <= iVar11 + 1) break;
      }
      else {
        while (iVar7 = FUN_00034314(param_1,iVar11,iVar7), iVar7 != -1) {
          *(undefined4 *)((int)aiStack_e0 + iVar10) = 1;
          *(int *)((int)aiStack_e0 + iVar10 + 4) = iVar3;
          FUN_00035840(puVar15,*param_1,iVar7,piVar2);
        }
        iVar7 = param_1[1];
        if (iVar7 <= iVar11 + 1) break;
      }
      iVar11 = iVar11 + 1;
      piVar4 = local_a8;
    } while( true );
  }
LAB_00035e82:
  iVar10 = *param_1;
  if (0 < iVar10) {
    pcVar8 = (char *)((int)param_1 + 0xb);
    puVar15 = local_a4 + iVar10;
    do {
      pcVar8 = pcVar8 + 1;
      if ((*pcVar8 == -1) && (0 < iVar3)) {
        iVar7 = 0;
        puVar5 = local_a4;
        do {
          iVar7 = iVar7 + 1;
          *puVar5 = 0;
          puVar5 = puVar5 + iVar10;
        } while (iVar3 != iVar7);
      }
      local_a4 = local_a4 + 1;
    } while (puVar15 != local_a4);
  }
  return iVar3;
}
