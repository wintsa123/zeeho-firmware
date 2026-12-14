// 功能：实现 png_image_write_to_memory：设置、写入或发送数据；调用 FUN_42057878、FUN_420675b0、FUN_42057f50、png_image_free，使用字符串 "png_image_write_to_memory: invalid argument"，根据条件分支处理，读写参数对象字段。
// 名称：png_image_write_to_memory
// 地址：0x42067ce4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_image_write_to_memory
              (int param_1,int param_2,uint *param_3,undefined4 param_4,int param_5,
              undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  uint local_20;
  uint local_1c;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1) {
    if (param_3 == (uint *)0x0 || param_5 == 0) {
      iVar1 = FUN_42057878(param_1,"png_image_write_to_memory: invalid argument");
    }
    else {
      if (param_2 == 0) {
        *param_3 = 0;
      }
      iVar1 = FUN_420675b0(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      local_20 = *param_3;
      local_30 = 0;
      local_40 = param_5;
      uStack_2c = 0;
      uStack_28 = 0;
      local_3c = param_6;
      local_38 = param_7;
      local_1c = 0;
      local_44 = param_1;
      uStack_34 = param_4;
      local_24 = param_2;
      iVar1 = FUN_42057f50(param_1,0x42067ab9,&local_44);
      png_image_free(param_1);
      if (iVar1 != 0) {
        if ((param_2 != 0) && (*param_3 < local_1c)) {
          iVar1 = 0;
        }
        *param_3 = local_1c;
      }
    }
  }
  else {
    iVar1 = FUN_42057878(param_1,"png_image_write_to_memory: incorrect PNG_IMAGE_VERSION");
  }
  return iVar1;
}
