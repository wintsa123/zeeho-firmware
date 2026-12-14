// 功能：实现 usbmuxd_get_device_list：查询、读取或获取所需数据；调用 FUN_00011ce0、fprintf、fflush、FUN_00011f94、FUN_00012134，使用字符串 "[libusbmuxd] %s: error opening socket! "，并访问全局量 DAT_000271a0，根据条件分支处理。
// 名称：usbmuxd_get_device_list
// 地址：0x134bc
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0002808c : 0x000135e2 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int usbmuxd_get_device_list(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *__ptr;
  undefined4 *puVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38 [2];
  int local_30;

  *param_1 = 0;
  local_44 = (int *)0x0;
  while( true ) {
    iVar1 = FUN_00011ce0();
    while( true ) {
      if (iVar1 < 0) {
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: error opening socket!\n","usbmuxd_get_device_list");
        }
        fflush(stderr);
        return iVar1;
      }
      iVar7 = DAT_000271cc + 1;
      DAT_000271cc = iVar7;
      if ((DAT_000271a4 != 1) || (DAT_000271a8 == 0)) goto LAB_000134e2;
      uVar2 = FUN_00011f94("ListDevices");
      iVar3 = FUN_00012134(iVar1,iVar7,uVar2);
      plist_free(uVar2);
      if (iVar3 < 1) goto LAB_000134e2;
      local_38[0] = 0;
      iVar7 = FUN_00012b0c(iVar1,iVar7,&local_48,local_38);
      if ((iVar7 == 1) && (local_48 == 0)) break;
      if (local_48 == 6) {
        DAT_000271a4 = 0;
      }
      close(iVar1);
      DAT_000271a8 = 0;
      plist_free(local_38[0]);
      iVar1 = FUN_00011ce0();
    }
    iVar7 = plist_dict_get_item(local_38[0],"DeviceList");
    if ((iVar7 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 4)) break;
    plist_free(local_38[0]);
LAB_000134e2:
    iVar3 = DAT_000271cc + 1;
    DAT_000271cc = iVar3;
    iVar7 = FUN_00012278(iVar1,iVar3);
    if (iVar7 < 1) {
      close(iVar1);
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Could not send listen request!\n","usbmuxd_get_device_list"
               );
      }
      fflush(stderr);
      return -1;
    }
    local_48 = -1;
    iVar7 = FUN_00012b0c(iVar1,iVar3,&local_48,0);
    if ((iVar7 == 1) && (local_48 == 0)) {
      FUN_0001557c(&local_40);
      while (iVar7 = FUN_000125c8(iVar1,local_38,&local_44,100), 0 < iVar7) {
        if (local_30 == 4) {
          FUN_000155d4(&local_40,local_44);
          local_44 = (int *)0x0;
        }
        else if (local_30 == 5) {
          if (0 < local_3c) {
            iVar7 = 0;
            puVar6 = (undefined4 *)(local_40 + -4);
            do {
              puVar6 = puVar6 + 1;
              __ptr = (int *)*puVar6;
              iVar7 = iVar7 + 1;
              if ((__ptr != (int *)0x0) && (*__ptr == *local_44)) {
                FUN_0001564c(&local_40);
                free(__ptr);
                break;
              }
            } while (iVar7 != local_3c);
          }
        }
        else {
          if (0 < DAT_000271a0) {
            fprintf(stderr,"[libusbmuxd] %s: Unexpected message %d\n","usbmuxd_get_device_list",
                    local_30);
          }
          fflush(stderr);
        }
        free(local_44);
      }
      goto LAB_000136da;
    }
    close(iVar1);
    if ((local_48 != 6) || (DAT_000271a4 != 1)) {
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Did not get response to scan request (with result=0)...\n",
                "usbmuxd_get_device_list");
      }
      fflush(stderr);
      return local_48;
    }
    DAT_000271a4 = 0;
  }
  FUN_0001557c(&local_40);
  iVar3 = plist_array_get_size(iVar7);
  if (iVar3 != 0) {
    iVar9 = 0;
    do {
      uVar2 = plist_array_get_item(iVar7,iVar9);
      plist_dict_get_item(uVar2,"Properties");
      iVar9 = iVar9 + 1;
      iVar5 = FUN_00012318();
      if (iVar5 == 0) {
        close(iVar1);
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Could not create device info object from properties!\n",
                  "usbmuxd_get_device_list");
        }
        fflush(stderr);
        plist_free(local_38[0]);
        return -1;
      }
      FUN_000155d4(&local_40);
    } while (iVar3 != iVar9);
  }
  plist_free(local_38[0]);
LAB_000136da:
  close(iVar1);
  iVar1 = FUN_000156ac(&local_40);
  pvVar4 = malloc(iVar1 * 0x104 + 0x104);
  if (local_3c < 1) {
    iVar1 = 0;
    pvVar8 = pvVar4;
  }
  else {
    iVar1 = 0;
    iVar3 = 0;
    iVar7 = local_3c;
    do {
      pvVar8 = *(void **)(local_40 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (pvVar8 != (void *)0x0) {
        memcpy((void *)(iVar1 * 0x104 + (int)pvVar4),pvVar8,0x104);
        free(pvVar8);
        iVar1 = iVar1 + 1;
        iVar7 = local_3c;
      }
    } while (iVar3 < iVar7);
    pvVar8 = (void *)(iVar1 * 0x104 + (int)pvVar4);
  }
  FUN_000155c0(&local_40);
  memset(pvVar8,0,0x104);
  *param_1 = pvVar4;
  return iVar1;
}
