// 功能：实现 av_image_fill_linesizes：处理相关业务逻辑；调用 av_pix_fmt_desc_get、av_image_fill_max_pixsteps、FUN_0003e3d0，操作全局量 LAB_00021c10、LAB_00021c52，根据条件分支处理，读写参数对象字段。
// 名称：av_image_fill_linesizes
// 地址：0x21bb0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_fill_linesizes(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  sbyte sVar3;
  byte bVar4;
  int iVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = av_pix_fmt_desc_get(param_2);
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (iVar1 == 0) {
    return -0x16;
  }
  bVar4 = *(byte *)(iVar1 + 7) & 8;
  if ((*(byte *)(iVar1 + 7) & 8) != 0) {
    return -0x16;
  }
  av_image_fill_max_pixsteps(&local_38,&local_28,iVar1);
  if (param_3 < 0) {
    return -0x16;
  }
  if (local_28 - 1U < 2) {
    bVar4 = *(byte *)(iVar1 + 5);
    iVar5 = 1 << bVar4;
  }
  else {
    iVar5 = 1;
  }
  iVar5 = iVar5 + param_3 + -1 >> bVar4;
  if (iVar5 == 0) {
    local_38 = 0;
    iVar5 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c10;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_38) {
      return -0x16;
    }
    local_38 = local_38 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c10:
      local_38 = local_38 + 7 >> 3;
    }
    iVar5 = local_38;
    if (local_38 < 0) {
      return local_38;
    }
  }
  *param_1 = iVar5;
  if (local_24 - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_34 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c52;
    local_34 = 0;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_34) {
      return -0x16;
    }
    local_34 = local_34 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c52:
      local_34 = local_34 + 7 >> 3;
    }
    if (local_34 < 0) {
      return local_34;
    }
  }
  param_1[1] = local_34;
  if (local_20 - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_30 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c94;
    local_30 = 0;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_30) {
      return -0x16;
    }
    local_30 = local_30 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c94:
      local_30 = local_30 + 7 >> 3;
    }
    if (local_30 < 0) {
      return local_30;
    }
  }
  param_1[2] = local_30;
  if (local_1c - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_2c = 0;
    iVar5 = 0;
    if (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x1d)) goto LAB_00021cce;
LAB_00021cc6:
    local_2c = local_2c + 7 >> 3;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_2c) {
      return -0x16;
    }
    local_2c = local_2c * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021cc6;
  }
  iVar5 = local_2c;
  if (local_2c < 0) {
    return local_2c;
  }
LAB_00021cce:
  param_1[3] = iVar5;
  return 0;
}
