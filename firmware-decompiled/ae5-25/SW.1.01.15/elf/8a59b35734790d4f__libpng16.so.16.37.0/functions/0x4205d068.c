// 功能：实现 png_image_finish_read：查询、读取或获取所需数据；调用 FUN_42057878、FUN_4206abc8、FUN_42057f50、png_image_free，使用字符串 "png_image_finish_read: damaged PNG_IMAGE_VERS…"，并访问全局量 LAB_4205d15e，根据条件分支处理。
// 名称：png_image_finish_read
// 地址：0x4205d068
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint png_image_finish_read(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *local_54;
  int local_50;
  uint local_4c;
  int local_48;
  undefined4 uStack_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    uVar1 = FUN_42057878(param_1,"png_image_finish_read: damaged PNG_IMAGE_VERSION");
    return uVar1;
  }
  uVar1 = param_1[4];
  uVar5 = uVar1 & 8;
  if (uVar5 == 0) {
    iVar4 = (uVar1 & 3) + 1;
    uVar2 = FUN_4206abc8(0x7fffffff,iVar4);
  }
  else {
    uVar2 = 0x7fffffff;
    iVar4 = 1;
  }
  if (uVar2 < (uint)param_1[2]) {
    uVar1 = FUN_42057878(param_1,"png_image_finish_read: row_stride too large");
    return uVar1;
  }
  uVar2 = iVar4 * param_1[2];
  if (param_4 == 0) {
    param_4 = uVar2;
  }
  uVar6 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
  if ((*param_1 == 0) || (param_3 == 0 || uVar6 < uVar2)) {
    uVar1 = FUN_42057878(param_1,"png_image_finish_read: invalid argument");
    return uVar1;
  }
  uVar2 = param_1[3];
  local_54 = param_1;
  local_50 = param_3;
  local_4c = param_4;
  uStack_44 = param_2;
  if (uVar5 == 0) {
    uVar3 = FUN_4206abc8(0xffffffff,1 - ((int)(uVar1 << 0x1d) >> 0x1f));
    uVar1 = FUN_4206abc8(uVar3,uVar6);
    if (uVar2 <= uVar1) {
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48 = param_5;
      local_3c = 0;
      local_30 = 0;
      local_40 = uVar5;
      uStack_2c = uStack_38;
      uVar1 = FUN_42057f50(param_1,0x4205b82d,&local_54);
LAB_4205d15e:
      png_image_free(param_1);
      return uVar1;
    }
  }
  else {
    local_40 = (uint)((ulonglong)uVar6 * (ulonglong)uVar2 >> 0x20);
    if (local_40 == 0) {
      if (param_1[6] == 0 || param_5 == 0) {
        uVar1 = FUN_42057878(param_1,"png_image_finish_read[color-map]: no color-map");
        return uVar1;
      }
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_48 = param_5;
      local_3c = 0;
      local_30 = 0;
      uStack_2c = uStack_38;
      iVar4 = FUN_42057f50(param_1,&LAB_4205a444_1,&local_54);
      uVar1 = 0;
      if (iVar4 != 0) {
        iVar4 = FUN_42057f50(param_1,&LAB_4205c2e8_1,&local_54);
        uVar1 = (uint)(iVar4 != 0);
      }
      goto LAB_4205d15e;
    }
  }
  uVar1 = FUN_42057878(param_1,"png_image_finish_read: image too large");
  return uVar1;
}
