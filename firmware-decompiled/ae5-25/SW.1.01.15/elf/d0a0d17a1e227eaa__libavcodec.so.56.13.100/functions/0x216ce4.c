// 功能：实现 av_picture_crop：处理相关业务逻辑；调用 av_pix_fmt_desc_get、FUN_003e7f94，操作全局量 LAB_00216dc4、LAB_00216d82，根据条件分支处理，读写参数对象字段。
// 名称：av_picture_crop
// 地址：0x216ce4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_picture_crop(int *param_1,int *param_2,uint param_3,int param_4,int param_5)

{
  sbyte sVar1;
  sbyte sVar2;
  char cVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_30 [5];

  iVar4 = av_pix_fmt_desc_get(param_3);
  if (0x14c < param_3) {
    return 0xffffffff;
  }
  local_30[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  sVar1 = *(sbyte *)(iVar4 + 6);
  sVar2 = *(sbyte *)(iVar4 + 5);
  local_30[0] = 0;
  if ((*(byte *)(iVar4 + 7) & 0x30) != 0x10) goto LAB_00216dc4;
  cVar3 = *(char *)(iVar4 + 4);
  if (cVar3 == '\0') {
LAB_00216d82:
    iVar5 = param_2[8];
    iVar4 = param_4 >> sVar1;
    iVar8 = param_2[9];
    iVar7 = param_5 >> sVar2;
    iVar6 = param_2[10];
    *param_1 = param_4 * iVar5 + param_5 + *param_2;
    param_1[1] = param_2[1] + iVar8 * iVar4 + iVar7;
    param_1[2] = iVar6 * iVar4 + iVar7 + param_2[2];
  }
  else {
    local_30[*(byte *)(iVar4 + 8) & 3] = 1;
    iVar5 = local_30[0];
    if (cVar3 == '\x01') {
joined_r0x00216dc2:
      if (iVar5 != 0) goto LAB_00216d82;
    }
    else {
      local_30[*(byte *)(iVar4 + 10) & 3] = 1;
      if ((cVar3 != '\x02') && (local_30[*(byte *)(iVar4 + 0xc) & 3] = 1, cVar3 != '\x03')) {
        local_30[*(byte *)(iVar4 + 0xe) & 3] = 1;
      }
      if ((local_30[0] != 0) && (local_30[1] != 0)) {
        if (cVar3 != '\x02') {
          if (local_30[2] == 0) goto LAB_00216dc4;
          iVar5 = local_30[3];
          if (cVar3 != '\x03') goto joined_r0x00216dc2;
        }
        goto LAB_00216d82;
      }
    }
LAB_00216dc4:
    FUN_003e7f94(param_4,1 << sVar1);
    if ((extraout_r1 != 0) ||
       (FUN_003e7f94(param_5,1 << sVar2), extraout_r1_00 != 0 || param_5 != 0)) {
      return 0xffffffff;
    }
    iVar5 = param_2[8];
    iVar8 = param_2[9];
    iVar6 = param_2[10];
    *param_1 = param_4 * iVar5 + *param_2;
  }
  param_1[8] = iVar5;
  param_1[9] = iVar8;
  param_1[10] = iVar6;
  return 0;
}
