// 功能：实现 png_image_finish_read：查询、读取或获取所需数据；调用 FUN_00017790、png_image_free、FUN_00017168，使用字符串 "png_image_finish_read[color-map]: no color-ma…"，并访问全局量 LAB_000197cc_1，根据条件分支处理。
// 名称：png_image_finish_read
// 地址：0x1bba8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_image_finish_read(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_44;
  int iStack_40;
  uint local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    if (param_4 == 0) {
      if (param_1[4] << 0x1c < 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = (param_1[4] & 3U) + 1;
      }
      param_4 = param_1[2] * iVar2;
    }
    if ((*param_1 != 0) && (param_3 != 0)) {
      uVar4 = param_1[4] & 8;
      iVar2 = 1;
      if (uVar4 == 0) {
        iVar2 = (param_1[4] & 3U) + 1;
      }
      if ((uint)(iVar2 * param_1[2]) <= (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f)) {
        if ((uVar4 == 0) || ((param_1[6] != 0 && (param_5 != 0)))) {
          uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          iStack_38 = param_5;
          local_2c = 0;
          local_20 = 0;
          local_30 = 0;
          local_44 = param_1;
          iStack_40 = param_3;
          local_3c = param_4;
          local_34 = param_2;
          uStack_1c = uStack_28;
          if (uVar4 == 0) {
            uVar3 = FUN_00017790(param_1,0x1a745,&local_44);
          }
          else {
            iVar2 = FUN_00017790(param_1,&LAB_000197cc_1,&local_44);
            uVar3 = 0;
            if (iVar2 != 0) {
              FUN_00017790(param_1,&LAB_0001b06c_1,&local_44);
              uVar3 = 1;
            }
          }
          png_image_free(param_1);
          return uVar3;
        }
        pcVar1 = "png_image_finish_read[color-map]: no color-map";
        goto LAB_0001bc6a;
      }
    }
    pcVar1 = "png_image_finish_read: invalid argument";
  }
  else {
    pcVar1 = "png_image_finish_read: damaged PNG_IMAGE_VERSION";
  }
LAB_0001bc6a:
  uVar3 = FUN_00017168(param_1,pcVar1);
  return uVar3;
}
