// 功能：处理 configfs mkdir：解析 "name type" 参数，按类型查找或新分配 config_item，try_module_get 取模块，调用其 make_item 或默认组创建，link_obj 登记，失败 unlink_obj 并释放。
// 名称：configfs_mkdir
// 地址：0xc04d0fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0ff4) */
/* WARNING: Removing unreachable block (ram,0xc04d11cc) */

uint configfs_mkdir(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *param0;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  uint uStack_2c;

  iVar10 = *(int *)(*(int *)(param_2 + 0x10) + 100);
  if ((*(uint *)(iVar10 + 0x24) & 0x400) != 0) {
    return 0xfffffffe;
  }
  if (-1 < *(int *)(iVar10 + 0x24) << 0x19) {
    return 0xffffffff;
  }
  iVar2 = new_fragment();
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar8 = 0;
  if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) != 0) {
    iVar8 = *(int *)(*(int *)(param_2 + 0x10) + 100);
    if (*(int *)(iVar8 + 0x24) << 0x1a < 0) {
      uVar3 = *(undefined4 *)(*(int *)(iVar8 + 0x20) + 8);
    }
    else {
      uVar3 = *(undefined4 *)(iVar8 + 0x20);
    }
    iVar8 = config_item_get(uVar3);
  }
  iVar9 = *(int *)(iVar8 + 0x3c);
  iVar11 = *(int *)(iVar8 + 0x2c);
  if (iVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)software_udf(2,0xc04d11ac);
    (*pcVar12)();
  }
  if (((iVar11 == 0) || (piVar7 = *(int **)(iVar11 + 8), piVar7 == (int *)0x0)) ||
     ((piVar7[1] == 0 && (*piVar7 == 0)))) {
    uVar6 = 0xffffffff;
    goto LAB_c04d1122;
  }
  if (*(undefined4 **)(iVar9 + 0x2c) != (undefined4 *)0x0) {
    uVar3 = **(undefined4 **)(iVar9 + 0x2c);
    iVar4 = try_module_get(uVar3);
    if (iVar4 != 0) {
      param0 = (char *)__kmalloc(*(int *)(param_2 + 0x1c) + 1,0x24000c0);
      if (param0 == (char *)0x0) {
        uVar6 = 0xfffffff4;
      }
      else {
        iVar9 = iVar9 + 0x50;
        snprintf(param0,*(int *)(param_2 + 0x1c) + 1,"%s",*(char **)(param_2 + 0x20));
        mutex_lock(iVar9);
        pcVar12 = (code *)(*(undefined4 **)(iVar11 + 8))[1];
        if (pcVar12 == (code *)0x0) {
          uStack_2c = (*(code *)**(undefined4 **)(iVar11 + 8))(iVar8,param0);
          if (uStack_2c == 0) goto LAB_c04d11ae;
          uVar5 = uStack_2c;
          if (0xfffff000 < uStack_2c) goto LAB_c04d11b2;
          link_obj(iVar8,uStack_2c);
          mutex_unlock(iVar9);
          kfree(param0);
          uVar13 = 0;
          if (*(undefined4 **)(uStack_2c + 0x2c) != (undefined4 *)0x0) {
            uVar13 = **(undefined4 **)(uStack_2c + 0x2c);
            iVar11 = try_module_get(uVar13);
            uVar5 = 0;
            if (iVar11 != 0) goto LAB_c04d10c6;
          }
          uVar6 = 0xffffffea;
          mutex_lock(iVar9);
          client_disconnect_notify(iVar8,uStack_2c);
          bVar1 = false;
LAB_c04d118e:
          unlink_obj(uStack_2c);
LAB_c04d1194:
          client_drop_item(iVar8,uStack_2c);
          mutex_unlock(iVar9);
          if (bVar1) {
            module_put(uVar13);
          }
        }
        else {
          uVar5 = (*pcVar12)(iVar8,param0);
          if (uVar5 == 0) {
LAB_c04d11ae:
            uVar5 = 0xfffffff4;
          }
          else if (uVar5 < 0xfffff001) {
            link_group(iVar8,uVar5);
            mutex_unlock(iVar9);
            kfree(param0);
            uVar13 = 0;
            uStack_2c = uVar5;
            if (*(undefined4 **)(uVar5 + 0x2c) == (undefined4 *)0x0) {
LAB_c04d11d6:
              uVar6 = 0xffffffea;
              mutex_lock(iVar9);
              client_disconnect_notify(iVar8,uVar5);
              bVar1 = false;
            }
            else {
              uVar13 = **(undefined4 **)(uVar5 + 0x2c);
              iVar11 = try_module_get(uVar13);
              if (iVar11 == 0) goto LAB_c04d11d6;
LAB_c04d10c6:
              *(uint *)(iVar10 + 0x24) = *(uint *)(iVar10 + 0x24) | 0x200;
              if (uVar5 == 0) {
                uVar6 = configfs_create_dir(uStack_2c,param_2,iVar2);
                if (uVar6 == 0) {
                  uVar6 = configfs_attach_item_part_0(uStack_2c,param_2);
                }
              }
              else {
                uVar6 = configfs_attach_group(iVar8,uStack_2c,param_2,iVar2);
              }
              *(uint *)(iVar10 + 0x24) = *(uint *)(iVar10 + 0x24) & 0xfffffdff;
              if (uVar6 == 0) {
                configfs_dir_set_ready(*(undefined4 *)(param_2 + 100));
                goto LAB_c04d1122;
              }
              if (uVar6 == 0) goto LAB_c04d1122;
              bVar1 = true;
              mutex_lock(iVar9);
              client_disconnect_notify(iVar8,uStack_2c);
              if (uVar5 == 0) goto LAB_c04d118e;
            }
            unlink_group(uVar5);
            goto LAB_c04d1194;
          }
LAB_c04d11b2:
          mutex_unlock(iVar9);
          kfree(param0);
          uVar6 = uVar5;
        }
      }
      module_put(uVar3);
      goto LAB_c04d1122;
    }
  }
  uVar6 = 0xffffffea;
LAB_c04d1122:
  config_item_put(iVar8);
  put_fragment(iVar2);
  return uVar6;
}
