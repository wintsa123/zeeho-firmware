// 功能：实现 png_set_cHRM_XYZ_fixed：设置、写入或发送数据；调用 FUN_0001650c、FUN_00015474，根据条件分支处理，读写参数对象字段。
// 名称：png_set_cHRM_XYZ_fixed
// 地址：0x21f70
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_cHRM_XYZ_fixed
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if ((param_1 != 0) && (param_2 != 0)) {
    local_2c = param_5;
    local_28 = param_6;
    local_24 = param_7;
    local_20 = param_8;
    local_1c = param_9;
    local_18 = param_10;
    local_14 = param_11;
    local_34 = param_3;
    uStack_30 = param_4;
    iVar1 = FUN_0001650c(param_1,param_2 + 0x28,&local_34,2);
    if (iVar1 != 0) {
      *(ushort *)(param_2 + 0x72) = *(ushort *)(param_2 + 0x72) | 0x10;
    }
    FUN_00015474(param_1,param_2);
  }
  return;
}
