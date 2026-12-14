// 功能：端点标准库函数 getAttr：沿对象/数组路径取属性值，允许缺省值；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00552210
// 地址：0x552210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00552210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;

  local_14 = 0;
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_54 = uStack_64;
  uStack_4c = uStack_64;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  iVar1 = FUN_00551fbc(param_2);
  if (iVar1 == 2) {
    iVar1 = aws_endpoints_argv_expect(param_1,param_3,param_2,0,0,&local_48);
    if (iVar1 == 0) {
      iVar1 = aws_endpoints_argv_expect(param_1,param_3,param_2,1,2,&local_68);
      if (iVar1 == 0) {
        if (local_48 == 4) {
          iVar1 = aws_endpoints_path_through_object(param_1,&local_48,local_60,uStack_5c,param_4);
          if (iVar1 != 0) {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar2)) {
              (**(code **)*local_20)(local_20,2,0x3c03,"Failed to path through object.");
            }
            local_14 = FUN_00551dfc(0x3c06);
          }
        }
        else if (local_48 == 6) {
          iVar1 = aws_endpoints_path_through_array
                            (param_1,param_3,&local_48,local_60,uStack_5c,param_4);
          if (iVar1 != 0) {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
              (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to path through array.");
            }
            local_14 = FUN_00551dfc(0x3c06);
          }
        }
        else {
          local_18 = (int *)aws_logger_get();
          if ((local_18 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
            (**(code **)*local_18)(local_18,2,0x3c03,"Invalid value type for pathing through.");
          }
          local_14 = FUN_00551dfc(0x3c06);
        }
        goto LAB_005523e8;
      }
    }
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar2)
     ) {
    (**(code **)*local_24)(local_24,2,0x3c03,"Failed to resolve args for get attr.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_005523e8:
  aws_endpoints_value_clean_up(&local_48);
  aws_endpoints_value_clean_up(&local_68);
  return local_14;
}
