// 功能：实现 dfb_windowstack_cursor_enable：初始化、分配或创建对象并建立所需关联；调用 dfb_windowstack_lock、FUN_0005e5f4、dfb_surface_lock_buffer、direct_messages_error、memset，使用字符串 "Core/WindowStack: cannot lock the cursor surf…"，并访问全局量 LAB_0005efee，根据条件分支处理。
// 名称：dfb_windowstack_cursor_enable
// 地址：0x5efac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_windowstack_cursor_enable(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  FILE *__stream;
  size_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *__ptr;
  int iVar8;
  undefined1 auStack_50 [20];
  uint *local_3c;
  uint local_30;

  iVar1 = dfb_windowstack_lock(param_2);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  *(undefined1 *)(param_2 + 0x74) = 1;
  if ((*(char *)(dfb_config + 0x81) != '\0') || (*(int *)(param_2 + 0x34) == param_3))
  goto LAB_0005efee;
  if (param_3 == 0) {
    uVar4 = 2;
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  else {
    if (*(int *)(param_2 + 0x50) == 0) {
      iVar1 = FUN_0005e5f4(param_2,0x28);
      if (iVar1 != 0) goto LAB_0005f044;
      iVar1 = dfb_surface_lock_buffer(*(undefined4 *)(param_2 + 0x50),1,1,2,auStack_50);
      if (iVar1 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_error("Core/WindowStack: cannot lock the cursor surface!\n");
        }
        goto LAB_0005f044;
      }
      iVar8 = 0x28;
      memset(local_3c,0,local_30 * 0x28);
      __stream = fopen("/home7/hh.li/8368prebuilt/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/cursor.dat"
                       ,"rb");
      __ptr = local_3c;
      if (__stream == (FILE *)0x0) {
        piVar3 = __errno_location();
        iVar1 = errno2result(*piVar3);
        if (iVar1 == 0x192fa3b6) {
          dfb_surface_unlock_buffer(*(undefined4 *)(param_2 + 0x50),auStack_50);
          goto LAB_0005efe4;
        }
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (*piVar3,
                     "Core/WindowStack: `/home7/hh.li/8368prebuilt/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/share/directfb-1.6.3/cursor.dat` could not be opened!\n"
                    );
        }
      }
      else {
        do {
          uVar5 = local_30;
          if (0x9f < local_30) {
            uVar5 = 0xa0;
          }
          sVar2 = fread(__ptr,uVar5,1,__stream);
          if (sVar2 != 1) {
            piVar3 = __errno_location();
            iVar1 = errno2result(*piVar3);
            if (-1 < *direct_config << 0x1c) {
              direct_messages_error
                        ("Core/WindowStack: unexpected end or read error of cursor data!\n");
            }
            break;
          }
          if (local_30 < 0xa4) {
            if (local_30 >> 2 != 0) {
              iVar1 = (local_30 >> 2) - 1;
              goto LAB_0005f09e;
            }
          }
          else {
            iVar1 = 0x27;
LAB_0005f09e:
            puVar6 = __ptr;
            do {
              uVar5 = *puVar6;
              puVar7 = puVar6 + 1;
              *puVar6 = (uVar5 >> 0x18) * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                        (uVar5 >> 0x18) * (uVar5 & 0xff00) + (uVar5 & 0xff00) >> 8 & 0xff00 |
                        uVar5 & 0xff000000;
              puVar6 = puVar7;
            } while (puVar7 != __ptr + iVar1 + 1);
          }
          iVar8 = iVar8 + -1;
          __ptr = (uint *)((int)__ptr + local_30);
          iVar1 = 0;
        } while (iVar8 != 0);
        fclose(__stream);
      }
      dfb_surface_unlock_buffer(*(undefined4 *)(param_2 + 0x50),auStack_50);
      if (iVar1 != 0) {
LAB_0005f044:
        dfb_windowstack_unlock(param_2);
        return iVar1;
      }
    }
LAB_0005efe4:
    uVar4 = 1;
    *(undefined4 *)(param_2 + 0x34) = 1;
  }
  dfb_wm_update_cursor(param_2,uVar4);
LAB_0005efee:
  dfb_windowstack_unlock(param_2);
  return 0;
}
