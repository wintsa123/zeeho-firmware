// 功能：端点标准库函数 substring：对字符串参数按起止索引切片并返回新游标；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00552418
// 地址：0x552418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00552418(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  double dVar4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;

  local_14 = 0;
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_90 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_b0 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_d0 = param_4;
  local_cc = param_3;
  local_c8 = param_2;
  local_c4 = param_1;
  uStack_9c = uStack_ac;
  uStack_94 = uStack_ac;
  uStack_7c = uStack_8c;
  uStack_74 = uStack_8c;
  uStack_5c = uStack_6c;
  uStack_54 = uStack_6c;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  iVar2 = FUN_00551fbc(param_2);
  if (iVar2 == 4) {
    iVar2 = aws_endpoints_argv_expect(local_c4,local_cc,local_c8,0,2,&local_50);
    if (iVar2 == 0) {
      iVar2 = aws_endpoints_argv_expect(local_c4,local_cc,local_c8,1,5,&local_70);
      if (iVar2 == 0) {
        iVar2 = aws_endpoints_argv_expect(local_c4,local_cc,local_c8,2,5,&local_90);
        if (iVar2 == 0) {
          iVar2 = aws_endpoints_argv_expect(local_c4,local_cc,local_c8,3,3,&local_b0);
          puVar1 = local_d0;
          if (iVar2 == 0) {
            uVar3 = in_fpscr & 0xfffffff |
                    (uint)((double)CONCAT44(uStack_64,local_68) <
                          (double)CONCAT44(uStack_84,local_88)) << 0x1f;
            if ((SUB41(uVar3 >> 0x1f,0) ==
                 (NAN((double)CONCAT44(uStack_64,local_68)) ||
                 NAN((double)CONCAT44(uStack_84,local_88)))) ||
               (dVar4 = (double)VectorUnsignedToFloat(local_48,(byte)(uVar3 >> 0x16) & 3),
               dVar4 < (double)CONCAT44(uStack_84,local_88))) {
              *local_d0 = 1;
            }
            else {
              for (local_18 = 0; local_18 < local_48; local_18 = local_18 + 1) {
                if (*(char *)(local_18 + local_44) < '\0') {
                  *local_d0 = 1;
                  goto LAB_00552692;
                }
              }
              if ((char)local_a8 == '\x01') {
                local_1c = local_48 -
                           (uint)(0.0 < (double)CONCAT44(uStack_84,local_88)) *
                           (int)(longlong)(double)CONCAT44(uStack_84,local_88);
                local_20 = local_48 -
                           (uint)(0.0 < (double)CONCAT44(uStack_64,local_68)) *
                           (int)(longlong)(double)CONCAT44(uStack_64,local_68);
                local_c0 = local_20 - local_1c;
                local_bc = local_1c + local_44;
                *local_d0 = 2;
                aws_endpoints_owning_cursor_from_cursor(&local_e0,local_c4,local_c0,local_bc);
                puVar1[2] = local_e0;
                puVar1[3] = uStack_dc;
                puVar1[4] = uStack_d8;
              }
              else {
                local_24 = (uint)(0.0 < (double)CONCAT44(uStack_64,local_68)) *
                           (int)(longlong)(double)CONCAT44(uStack_64,local_68);
                local_28 = (uint)(0.0 < (double)CONCAT44(uStack_84,local_88)) *
                           (int)(longlong)(double)CONCAT44(uStack_84,local_88);
                local_b8 = local_28 - local_24;
                local_b4 = local_24 + local_44;
                *local_d0 = 2;
                aws_endpoints_owning_cursor_from_cursor(&local_e0,local_c4,local_b8,local_b4);
                puVar1[2] = local_e0;
                puVar1[3] = uStack_dc;
                puVar1[4] = uStack_d8;
              }
            }
            goto LAB_00552692;
          }
        }
      }
    }
  }
  local_2c = (int *)aws_logger_get();
  if ((local_2c != (int *)0x0) && (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_2c)(local_2c,2,0x3c03,"Failed to resolve args for substring.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_00552692:
  aws_endpoints_value_clean_up(&local_50);
  aws_endpoints_value_clean_up(&local_70);
  aws_endpoints_value_clean_up(&local_90);
  aws_endpoints_value_clean_up(&local_b0);
  return local_14;
}
