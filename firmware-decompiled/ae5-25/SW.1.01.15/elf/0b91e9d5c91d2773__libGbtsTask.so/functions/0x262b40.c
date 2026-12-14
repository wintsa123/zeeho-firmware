// 功能：实现 dm_acl_open：初始化、分配或创建对象并建立所需关联；调用 dm_acl_find_physical_transport_by_flags、dm_acl_find_by_tbdaddr_acl_type、dm_acl_new、dm_acl_is_ble、dm_acl_lock，操作全局量 LAB_00262be2、LAB_00262bee，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_open
// 地址：0x262b40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_open(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5
                )

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = ~param_4 << 0x10;
  local_38 = 0;
  local_34 = 0;
  local_2c = __stack_chk_guard;
  local_30 = 0;
  uVar1 = dm_acl_find_physical_transport_by_flags(param_4 & 0x801e);
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,uVar1);
  if (iVar2 == 0) {
    if ((int)(param_4 << 0x1b) < 0) {
      dm_ble_advertising[9] = 1;
      if (iVar4 < 0) {
        if (((param_4 & 0x1c) - 0x14 & 0xfff8) == 0) {
          param_1 = &local_38;
        }
        goto LAB_00262be2;
      }
    }
    else if (iVar4 < 0) {
LAB_00262be2:
      iVar2 = dm_acl_new(param_1,param_4 & 0x801e);
      if (iVar2 != 0) goto LAB_00262bee;
    }
  }
  else {
    if ((*(char *)(iVar2 + 0x18) != '\x04') &&
       (iVar3 = dm_acl_is_ble(), (iVar3 != 1) != (param_4 & 0x1c) < 5)) goto LAB_00262bb0;
LAB_00262bee:
    iVar3 = dm_acl_lock(iVar2,param_3,0);
    if (iVar3 != 2) {
      if (iVar4 < 0) {
        iVar4 = dm_acl_is_ble(iVar2);
        uVar1 = 0xffff;
        if (iVar4 == 0) {
          iVar4 = dm_sm_pair_at_link_setup(iVar2,param_2);
          if (iVar4 == 0) {
            dm_sm_remove_device(iVar2 + 8,1);
            uVar1 = 7;
          }
          else {
            if (iVar4 != 1) {
              uVar1 = 0xffff;
              goto LAB_00262c28;
            }
            uVar1 = 0xffff;
          }
          *(ushort *)(iVar2 + 0x1a) = *(ushort *)(iVar2 + 0x1a) | 0x2000;
        }
LAB_00262c28:
        FUN_00262668(iVar2,uVar1,0x13);
        if (*(char *)(iVar2 + 0x18) == '\x03') goto LAB_00262c16;
        if (*(char *)(iVar2 + 0x18) != '\x05') goto LAB_00262c3a;
      }
      else {
        FUN_00262668(iVar2,0xffff,0x13);
        if (*(char *)(iVar2 + 0x18) == '\x02') {
LAB_00262c3a:
          uVar1 = 1;
        }
        else {
          if (*(char *)(iVar2 + 0x18) != '\x03') goto LAB_00262bb0;
LAB_00262c16:
          uVar1 = 0;
        }
        iVar4 = dm_acl_lock(iVar2,param_3,1);
        if (iVar4 != 2) {
          if (param_5 != (int *)0x0) {
            *param_5 = iVar2;
          }
          goto LAB_00262bb2;
        }
      }
    }
  }
LAB_00262bb0:
  uVar1 = 2;
LAB_00262bb2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
