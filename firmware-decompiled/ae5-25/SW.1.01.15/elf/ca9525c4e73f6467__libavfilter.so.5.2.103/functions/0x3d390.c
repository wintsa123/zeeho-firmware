// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get，操作全局量 LAB_0003d4e8、LAB_0003d4e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d390
// 地址：0x3d390
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_0003d390(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_30 [5];

  piVar4 = (int *)av_pix_fmt_desc_get(param_2);
  local_30[0] = 0;
  local_30[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*piVar4 == 0) {
    return 0xffffffea;
  }
  uVar9 = *(byte *)((int)piVar4 + 7) & 0xffffff0f;
  if ((*(byte *)((int)piVar4 + 7) & 0xf) != 0) {
    return 0xffffffda;
  }
  cVar1 = (char)piVar4[1];
  if (cVar1 == '\0') {
    bVar3 = true;
    uVar5 = 0;
    goto LAB_0003d4e8;
  }
  if ((*(byte *)((int)piVar4 + 9) & 0x78) != 0x38) {
    return 0xffffffda;
  }
  uVar6 = (uint)*(byte *)(piVar4 + 2);
  uVar5 = uVar6 & 3;
  if ((local_30[uVar5] != 0) && (local_30[uVar5] != ((uVar6 & 0x1f) >> 2) + 1)) {
    return 0xffffffda;
  }
  iVar7 = ((uVar6 & 0x1f) >> 2) + 1;
  local_30[uVar5] = iVar7;
  if (iVar7 == 8) {
    return 0xffffffda;
  }
  uVar5 = uVar5 + 1;
  if (cVar1 != '\x01') {
    if ((*(byte *)((int)piVar4 + 0xb) & 0x78) != 0x38) {
      return 0xffffffda;
    }
    uVar8 = (uint)*(byte *)((int)piVar4 + 10);
    uVar6 = uVar8 & 3;
    if ((local_30[uVar6] != 0) && (local_30[uVar6] != ((uVar8 & 0x1f) >> 2) + 1)) {
      return 0xffffffda;
    }
    iVar7 = ((uVar8 & 0x1f) >> 2) + 1;
    local_30[uVar6] = iVar7;
    if (iVar7 == 8) {
      return 0xffffffda;
    }
    uVar8 = uVar6 + 1;
    if (uVar6 + 1 < uVar5) {
      uVar8 = uVar5;
    }
    if (cVar1 != '\x02') {
      if ((*(byte *)((int)piVar4 + 0xd) & 0x78) != 0x38) {
        return 0xffffffda;
      }
      uVar5 = (uint)*(byte *)(piVar4 + 3);
      uVar6 = uVar5 & 3;
      if ((local_30[uVar6] != 0) && (local_30[uVar6] != ((uVar5 & 0x1f) >> 2) + 1)) {
        return 0xffffffda;
      }
      iVar7 = ((uVar5 & 0x1f) >> 2) + 1;
      local_30[uVar6] = iVar7;
      if (iVar7 == 8) {
        return 0xffffffda;
      }
      if (uVar8 < uVar6 + 1) {
        uVar8 = uVar6 + 1;
      }
      if (cVar1 != '\x03') {
        if ((*(byte *)((int)piVar4 + 0xf) & 0x78) != 0x38) {
          return 0xffffffda;
        }
        uVar5 = (uint)*(byte *)((int)piVar4 + 0xe);
        uVar6 = uVar5 & 3;
        if ((local_30[uVar6] != 0) && (local_30[uVar6] != ((uVar5 & 0x1f) >> 2) + 1)) {
          return 0xffffffda;
        }
        iVar7 = ((uVar5 & 0x1f) >> 2) + 1;
        local_30[uVar6] = iVar7;
        if (iVar7 == 8) {
          return 0xffffffda;
        }
        uVar5 = uVar6 + 1;
        if (uVar6 + 1 < uVar8) {
          uVar5 = uVar8;
        }
        goto LAB_0003d4e0;
      }
    }
    uVar5 = uVar8;
  }
LAB_0003d4e0:
  if (uVar5 < 3) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
LAB_0003d4e8:
  if ((piVar4[1] & 0xffff00U) == 0) {
    bVar3 = false;
  }
  if (bVar3) {
    return 0xffffffda;
  }
  param_1[7] = 0;
  param_1[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[10] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = (int)piVar4;
  param_1[4] = local_30[1];
  param_1[3] = local_30[0];
  param_1[5] = local_30[2];
  param_1[6] = local_30[3];
  param_1[1] = param_2;
  param_1[2] = uVar5;
  uVar2 = *(undefined1 *)((int)piVar4 + 5);
  *(undefined1 *)(param_1 + 10) = uVar2;
  *(undefined1 *)((int)param_1 + 0x22) = uVar2;
  *(undefined1 *)((int)param_1 + 0x21) = uVar2;
  uVar2 = *(undefined1 *)((int)piVar4 + 6);
  *(undefined1 *)((int)param_1 + 0x29) = uVar2;
  *(undefined1 *)((int)param_1 + 0x26) = uVar2;
  *(undefined1 *)((int)param_1 + 0x25) = uVar2;
  uVar5 = *(byte *)(piVar4 + 2) & 3;
  uVar6 = *(byte *)(piVar4 + 1) - 1 | 1;
  *(byte *)((int)param_1 + uVar5 + 0x1c) =
       (byte)(1 << ((*(byte *)(piVar4 + 2) >> 5) - 1 & 0xff)) |
       *(byte *)((int)param_1 + uVar5 + 0x1c);
  if (uVar6 < 2) {
    return uVar9;
  }
  uVar5 = *(byte *)((int)piVar4 + 10) & 3;
  *(byte *)((int)param_1 + uVar5 + 0x1c) =
       (byte)(1 << ((*(byte *)((int)piVar4 + 10) >> 5) - 1 & 0xff)) |
       *(byte *)((int)param_1 + uVar5 + 0x1c);
  uVar5 = *(byte *)(piVar4 + 3) & 3;
  *(byte *)((int)param_1 + uVar5 + 0x1c) =
       (byte)(1 << ((*(byte *)(piVar4 + 3) >> 5) - 1 & 0xff)) |
       *(byte *)((int)param_1 + uVar5 + 0x1c);
  if (uVar6 == 3) {
    return uVar9;
  }
  uVar5 = *(byte *)((int)piVar4 + 0xe) & 3;
  *(byte *)((int)param_1 + uVar5 + 0x1c) =
       (byte)(1 << ((*(byte *)((int)piVar4 + 0xe) >> 5) - 1 & 0xff)) |
       *(byte *)((int)param_1 + uVar5 + 0x1c);
  return uVar9;
}
