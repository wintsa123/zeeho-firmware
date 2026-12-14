// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_message_iter_get_arg_type、FUN_4202cdb8、dbus_set_error、FUN_4202f2a0、dbus_type_is_basic，使用字符串 "org.freedesktop.DBus.Error.InvalidArgs"，并访问全局量 LAB_4202229c，根据条件分支处理。
// 名称：FUN_42022190
// 地址：0x42022190
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42022190(int *param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint *local_50;
  undefined4 local_4c;
  uint local_48 [9];

  if (param_3 != 0) {
    piVar11 = param_1 + 2;
    iVar15 = 0;
    uVar3 = param_3;
    puVar10 = param_4;
    do {
      uVar1 = dbus_message_iter_get_arg_type(param_1);
      if (uVar3 != uVar1) {
        uVar6 = FUN_4202cdb8(uVar3);
        uVar7 = FUN_4202cdb8(uVar1);
        dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                       "Argument %d is specified to be of type \"%s\", but is actually of type \"%s\"\n"
                       ,iVar15,uVar6,uVar7);
LAB_4202229c:
        if (iVar15 != 0) {
LAB_420222a2:
          iVar2 = 0;
          local_50 = param_4;
          do {
            if (param_3 == 0x68) {
              puVar10 = local_50 + 1;
              piVar11 = (int *)*local_50;
              iVar4 = *piVar11;
              if (-1 < iVar4) {
                FUN_4202f2a0(iVar4,0);
                *piVar11 = -1;
              }
            }
            else {
              iVar4 = dbus_type_is_basic(param_3);
              if (iVar4 == 0) {
                puVar10 = local_50;
                if (param_3 == 0x61) {
                  uVar3 = *local_50;
                  iVar4 = dbus_type_is_fixed(uVar3);
                  if (iVar4 == 0) {
                    puVar10 = local_50 + 1;
                    if (uVar3 == 0x73 || (uVar3 & 0xfffffff7) == 0x67) {
                      puVar10 = local_50 + 3;
                      puVar13 = (undefined4 *)local_50[1];
                      dbus_free_string_array(*puVar13);
                      *puVar13 = 0;
                    }
                  }
                  else {
                    puVar10 = local_50 + 3;
                  }
                }
              }
              else {
                puVar10 = local_50 + 1;
              }
            }
            iVar2 = iVar2 + 1;
            local_50 = puVar10 + 1;
            param_3 = *puVar10;
          } while (iVar2 < iVar15);
        }
        return 0;
      }
      if (uVar3 == 0x68) {
        puVar12 = puVar10 + 1;
        piVar8 = (int *)*puVar10;
        FUN_4201f778(piVar11,local_48);
        uVar3 = *(uint *)(*param_1 + 0x70);
        if (local_48[0] < uVar3) {
          iVar2 = FUN_4202f32c(*(undefined4 *)(*(int *)(*param_1 + 0x6c) + local_48[0] * 4),param_2)
          ;
          if (-1 < iVar2) {
            *piVar8 = iVar2;
            goto LAB_42022344;
          }
        }
        else {
          dbus_set_error(param_2,"org.freedesktop.DBus.Error.InconsistentMessage",
                         "Message refers to file descriptor at index %i,but has only %i descriptors attached.\n"
                         ,local_48[0],uVar3);
        }
        goto LAB_4202229c;
      }
      iVar2 = dbus_type_is_basic();
      if (iVar2 != 0) {
        puVar12 = puVar10 + 1;
        FUN_4201f778(piVar11,*puVar10);
        goto LAB_42022344;
      }
      if (uVar3 != 0x61) {
        FUN_4202bff8("you can only read arrays and basic types with %s for now\n",
                     "_dbus_message_iter_get_args_valist");
        goto LAB_4202229c;
      }
      uVar1 = *puVar10;
      uVar3 = FUN_4201f75c(piVar11);
      if (uVar1 != uVar3) {
        uVar6 = FUN_4202cdb8(uVar1);
        uVar7 = FUN_4202cdb8(uVar3);
        dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                       "Argument %d is specified to be an array of \"%s\", but is actually an array of \"%s\"\n"
                       ,iVar15,uVar6,uVar7);
        goto LAB_4202229c;
      }
      iVar2 = dbus_type_is_fixed();
      if (iVar2 == 0 || uVar1 == 0x68) {
        if (uVar1 == 0x73 || (uVar1 & 0xfffffff7) == 0x67) {
          piVar8 = (int *)puVar10[1];
          piVar9 = (int *)puVar10[2];
          FUN_4201f80c(piVar11,local_48);
          iVar2 = 0;
          while (iVar4 = FUN_4201f734(local_48), iVar4 != 0) {
            iVar2 = iVar2 + 1;
            FUN_4201f940(local_48);
          }
          iVar4 = dbus_malloc0((iVar2 + 1) * 4);
          if (iVar4 != 0) {
            FUN_4201f80c(piVar11,local_48);
            iVar14 = 0;
            if (iVar2 != 0) {
              do {
                FUN_4201f778(local_48,&local_4c);
                iVar5 = FUN_4202c0b8(local_4c);
                *(int *)(iVar4 + iVar14 * 4) = iVar5;
                iVar14 = iVar14 + 1;
                if (iVar5 == 0) {
                  dbus_free_string_array(iVar4);
                  dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
                  goto LAB_4202229c;
                }
                FUN_4201f940(local_48);
              } while (iVar2 != iVar14);
            }
            puVar12 = puVar10 + 3;
            *piVar8 = iVar4;
            *piVar9 = iVar2;
            goto LAB_42022344;
          }
          dbus_set_error_const(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        }
        else {
          FUN_4202bff8("you can\'t read arrays of container types (struct, variant, array) with %s for now\n"
                       ,"_dbus_message_iter_get_args_valist");
        }
        goto LAB_4202229c;
      }
      uVar3 = puVar10[1];
      puVar12 = puVar10 + 3;
      uVar1 = puVar10[2];
      FUN_4201f80c(piVar11,local_48);
      FUN_4201f7b8(local_48,uVar3,uVar1);
LAB_42022344:
      puVar10 = puVar12 + 1;
      uVar3 = *puVar12;
      iVar2 = FUN_4201f940(piVar11);
      iVar15 = iVar15 + 1;
      if (iVar2 == 0) {
        if (uVar3 == 0) {
          return 1;
        }
        dbus_set_error(param_2,"org.freedesktop.DBus.Error.InvalidArgs",
                       "Message has only %d arguments, but more were expected",iVar15);
        goto LAB_420222a2;
      }
    } while (uVar3 != 0);
  }
  return 1;
}
