// 功能：添加平台设备：设置父设备/release/bus，按 id 生成设备名或分配自动 ID，填写未命名资源名称并插入资源，最后 device_add；失败逆序释放资源与 ID。
// 名称：platform_device_add
// 地址：0xc058665c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05866fa) */

int platform_device_add(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else {
    if (param_1[4] == 0) {
      param_1[4] = &DAT_c0821610;
    }
    param_1[0x14] = &DAT_c0821748;
    if (param_1[1] == -2) {
      iVar2 = ida_simple_get(0xc08497c8,0,0,0x24000c0);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_1[1] = iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      dev_set_name(param_1 + 4,"%s.%d.auto",*param_1,iVar2);
    }
    else if (param_1[1] == -1) {
      dev_set_name(param_1 + 4,"%s",*param_1);
    }
    else {
      dev_set_name(param_1 + 4,"%s.%d",*param_1);
    }
    uVar5 = 0;
    if (param_1[0x52] != 0) {
      uVar5 = 0;
      do {
        iVar2 = param_1[0x53] + uVar5 * 0x20;
        if (*(int *)(iVar2 + 8) == 0) {
          iVar3 = param_1[0xf];
          if (iVar3 == 0) {
            iVar3 = param_1[6];
          }
          *(int *)(iVar2 + 8) = iVar3;
          if (*(int *)(iVar2 + 0x14) != 0) goto LAB_c05866b2;
LAB_c05866e0:
          uVar4 = *(uint *)(iVar2 + 0xc) & 0x1f00;
          if ((uVar4 == 0x200) || (uVar4 == 0x100)) goto LAB_c05866b2;
        }
        else {
          if (*(int *)(iVar2 + 0x14) == 0) goto LAB_c05866e0;
LAB_c05866b2:
          iVar2 = insert_resource();
          if (iVar2 != 0) {
            dev_err(param_1 + 4,"failed to claim resource %d\n",uVar5);
            cVar1 = *(char *)(param_1 + 2);
            iVar2 = -0x10;
            goto joined_r0xc05867ac;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[0x52]);
    }
    iVar2 = device_add(param_1 + 4);
    if (iVar2 != 0) {
      cVar1 = *(char *)(param_1 + 2);
joined_r0xc05867ac:
      if (cVar1 != '\0') {
        ida_simple_remove(0xc08497c8,param_1[1]);
        param_1[1] = 0xfffffffe;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (*(int *)(param_1[0x53] + uVar5 * 0x20 + 0x14) != 0) {
          release_resource();
        }
      }
    }
  }
  return iVar2;
}
