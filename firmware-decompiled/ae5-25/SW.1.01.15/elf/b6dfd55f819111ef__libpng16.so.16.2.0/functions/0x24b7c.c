// 功能：实现 png_image_write_to_stdio：设置、写入或发送数据；调用 png_create_write_struct、png_create_info_struct、png_malloc_warn、png_destroy_info_struct、png_destroy_write_struct，使用字符串 "1.6.2"，并访问全局量 LAB_00024b8e，根据条件分支处理。
// 名称：png_image_write_to_stdio
// 地址：0x24b7c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_image_write_to_stdio
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == (undefined4 *)0x0) {
LAB_00024b8e:
    uVar4 = 0;
  }
  else {
    if (param_1[1] == 1) {
      if (param_2 != 0) {
        local_3c = png_create_write_struct("1.6.2",param_1,&LAB_0001771c_1,FUN_00017770 + 1);
        if (local_3c != 0) {
          local_38 = (undefined4 *)png_create_info_struct();
          if (local_38 != (undefined4 *)0x0) {
            piVar1 = (int *)png_malloc_warn(local_3c,0x18);
            if (piVar1 != (int *)0x0) {
              *param_1 = piVar1;
              piVar1[2] = 0;
              piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              piVar1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              piVar1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *piVar1 = local_3c;
              piVar1[1] = (int)local_38;
              *(byte *)(piVar1 + 5) = *(byte *)(piVar1 + 5) | 1;
              goto LAB_00024bf2;
            }
            png_destroy_info_struct(local_3c,&local_38);
          }
          png_destroy_write_struct(&local_3c,0);
        }
        iVar2 = FUN_00017168(param_1,"png_image_write_: out of memory");
        if (iVar2 != 0) {
LAB_00024bf2:
          *(int *)(*(int *)*param_1 + 0x1a8) = param_2;
          local_24 = 0;
          local_30 = param_5;
          uStack_20 = 0;
          uStack_1c = 0;
          local_2c = param_6;
          local_38 = param_1;
          uStack_34 = param_4;
          uStack_28 = param_3;
          uVar4 = FUN_00017790(param_1,0x2474d,&local_38);
          png_image_free(param_1);
          return uVar4;
        }
        goto LAB_00024b8e;
      }
      pcVar3 = "png_image_write_to_stdio: invalid argument";
    }
    else {
      pcVar3 = "png_image_write_to_stdio: incorrect PNG_IMAGE_VERSION";
    }
    uVar4 = FUN_00017168(param_1,pcVar3);
  }
  return uVar4;
}
