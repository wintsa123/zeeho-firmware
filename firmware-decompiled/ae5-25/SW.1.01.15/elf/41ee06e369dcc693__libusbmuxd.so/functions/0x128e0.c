// 功能：实现 usbmuxd_get_device_list：查询、读取或获取所需数据；调用 FUN_00011994、fprintf、fflush、FUN_000119a0、FUN_00011b10，使用字符串 "%s: error opening socket! "，并访问全局量 LAB_00012904，根据条件分支处理。
// 名称：usbmuxd_get_device_list
// 地址：0x128e0
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_get_device_list(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *__ptr;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined4 *__s;
  int *__ptr_00;
  int iVar9;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38 [2];
  int local_30;

  local_44 = (int *)0x0;
  *param_1 = 0;
LAB_00012904:
  do {
    iVar1 = FUN_00011994();
    if (iVar1 < 0) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: error opening socket!\n","usbmuxd_get_device_list");
      }
      fflush(stderr);
      return iVar1;
    }
    iVar9 = DAT_00026160 + 1;
    DAT_00026160 = iVar9;
    if ((DAT_00026148 == 1) && (DAT_0002614c != 0)) {
      uVar2 = FUN_000119a0("ListDevices");
      iVar3 = FUN_00011b10(iVar1,iVar9,uVar2);
      plist_free(uVar2);
      if (0 < iVar3) {
        local_38[0] = 0;
        iVar9 = FUN_00012024(iVar1,iVar9,&local_48,local_38);
        if ((iVar9 != 1) || (local_48 != 0)) {
          if (local_48 == 6) {
            DAT_00026148 = 0;
          }
          socket_close(iVar1);
          DAT_0002614c = 0;
          plist_free(local_38[0]);
          goto LAB_00012904;
        }
        iVar9 = plist_dict_get_item(local_38[0],"DeviceList");
        if ((iVar9 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 4)) {
          collection_init(&local_40);
          iVar4 = plist_array_get_size(iVar9);
          for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
            uVar2 = plist_array_get_item(iVar9,iVar3);
            plist_dict_get_item(uVar2,"Properties");
            pvVar5 = (void *)FUN_00011b48();
            iVar6 = FUN_00012760();
            free(pvVar5);
            if (iVar6 == 0) {
              socket_close(iVar1);
              if (0 < DAT_00026140) {
                fprintf(stderr,"%s: can\'t create device info object\n","usbmuxd_get_device_list");
              }
              fflush(stderr);
              plist_free(local_38[0]);
              return -1;
            }
            collection_add(&local_40);
          }
          plist_free(local_38[0]);
          goto LAB_000129d2;
        }
        plist_free(local_38[0]);
      }
    }
    iVar3 = DAT_00026160 + 1;
    DAT_00026160 = iVar3;
    iVar9 = FUN_000121a4(iVar1,iVar3);
    if (iVar9 < 1) {
      socket_close(iVar1);
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Could not send listen request!\n","usbmuxd_get_device_list");
      }
      fflush(stderr);
      return -1;
    }
    local_48 = -1;
    iVar9 = FUN_00012024(iVar1,iVar3,&local_48,0);
    if ((iVar9 == 1) && (local_48 == 0)) {
      collection_init(&local_40);
      while (iVar9 = FUN_00011c48(iVar1,local_38,&local_44,100), 0 < iVar9) {
        if (local_30 == 4) {
          iVar9 = FUN_00012760(local_44);
          if (iVar9 == 0) {
            socket_close(iVar1);
            if (0 < DAT_00026140) {
              fprintf(stderr,"%s: can\'t create device info object\n","usbmuxd_get_device_list");
            }
            fflush(stderr);
            free(local_44);
            return -1;
          }
          collection_add(&local_40,iVar9);
        }
        else if (local_30 == 5) {
          for (iVar9 = 0; iVar9 < local_3c; iVar9 = iVar9 + 1) {
            __ptr_00 = *(int **)(local_40 + iVar9 * 4);
            if ((__ptr_00 != (int *)0x0) && (*__ptr_00 == *local_44)) {
              collection_remove(&local_40,__ptr_00);
              free(__ptr_00);
              break;
            }
          }
        }
        else {
          if (0 < DAT_00026140) {
            fprintf(stderr,"%s: Unexpected message %d\n","usbmuxd_get_device_list",local_30);
          }
          fflush(stderr);
        }
        if (local_44 != (int *)0x0) {
          free(local_44);
        }
      }
LAB_000129d2:
      socket_close(iVar1);
      iVar9 = 0;
      iVar1 = collection_count(&local_40);
      pvVar5 = malloc(iVar1 * 0x34 + 0x34);
      for (iVar1 = 0; __s = (undefined4 *)(iVar9 * 0x34 + (int)pvVar5), iVar1 < local_3c;
          iVar1 = iVar1 + 1) {
        __ptr = *(undefined4 **)(local_40 + iVar1 * 4);
        if (__ptr != (undefined4 *)0x0) {
          puVar7 = __ptr;
          do {
            puVar8 = puVar7 + 1;
            *__s = *puVar7;
            puVar7 = puVar8;
            __s = __s + 1;
          } while (puVar8 != __ptr + 0xd);
          free(__ptr);
          iVar9 = iVar9 + 1;
        }
      }
      collection_free(&local_40);
      memset(__s,0,0x34);
      *param_1 = pvVar5;
      return iVar9;
    }
    socket_close(iVar1);
    if ((local_48 != 6) || (DAT_00026148 != 1)) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Did not get response to scan request (with result=0)...\n",
                "usbmuxd_get_device_list");
      }
      fflush(stderr);
      return local_48;
    }
    DAT_00026148 = 0;
  } while( true );
}
