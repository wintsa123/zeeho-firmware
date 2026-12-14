// 功能：实现 IDirectFBFont_CreateFromBuffer：初始化、分配或创建对象并建立所需关联；调用 direct_access、direct_file_open、direct_file_get_info、direct_file_map、direct_file_close，使用字符串 "IDirectFBFont: Could not mmap \'%s\' "，并访问全局量 LAB_0006a920，根据条件分支处理。
// 名称：IDirectFBFont_CreateFromBuffer
// 地址：0x6a8e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBFont_CreateFromBuffer(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_48;
  int local_44;
  uint local_40 [2];
  int local_38;
  uint local_34;
  undefined4 local_30;
  int iStack_2c;
  uint local_28;
  undefined4 local_24;

  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = *param_1;
  local_48 = 0;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  local_30 = *(undefined4 *)(iVar3 + 4);
  if (*(char *)(iVar3 + 0x10) == '\0') {
    iVar2 = direct_access(local_30,4);
    if (iVar2 == 0) {
      iVar2 = direct_file_open(local_40,local_30,0,0);
      if (iVar2 == 0) {
        iVar2 = direct_file_get_info(local_40,&local_38);
        if (iVar2 == 0) {
          iVar2 = direct_file_map(local_40,0,0,local_34,1,&local_44);
          if (iVar2 == 0) {
            local_24 = 2;
            iStack_2c = local_44;
            local_28 = local_34;
            direct_file_close(local_40);
            goto LAB_0006a920;
          }
          if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar2,"IDirectFBFont: Could not mmap \'%s\'\n",*(undefined4 *)(iVar3 + 4));
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar2,"IDirectFBFont: Could not query info about \'%s\'\n",
                     *(undefined4 *)(iVar3 + 4));
        }
        direct_file_close(local_40);
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar2,"IDirectFBFont: Could not open \'%s\'\n",*(undefined4 *)(iVar3 + 4));
      }
    }
    iVar3 = (*(code *)param_1[7])(param_1,0);
    if (iVar3 == 0) {
      (*(code *)param_1[9])(param_1,local_40);
      iStack_2c = direct_malloc(local_40[0]);
      if (iStack_2c == 0) {
        return 0x192fa3b2;
      }
      local_24 = 1;
      local_28 = 0;
      if (local_40[0] != 0) {
        while( true ) {
          uVar4 = local_40[0] - local_28;
          if (0x1fff < uVar4) {
            uVar4 = 0x2000;
          }
          iVar3 = (*(code *)param_1[10])(param_1,uVar4);
          if (iVar3 != 0) break;
          iVar3 = (*(code *)param_1[0xc])(param_1,uVar4,local_28 + iStack_2c,&local_38);
          if (iVar3 != 0) {
            if (*direct_config << 0x1c < 0) goto LAB_0006aa1c;
            direct_messages_derror(iVar3,"%s: GetData failed!\n","IDirectFBFont_CreateFromBuffer");
            goto LAB_0006aafa;
          }
          if ((local_38 == 0) || (local_28 = local_38 + local_28, local_40[0] <= local_28))
          goto LAB_0006aafa;
        }
        if (*direct_config << 0x1c < 0) {
LAB_0006aa1c:
          if (local_40[0] != local_28) goto LAB_0006aa26;
          goto LAB_0006a920;
        }
        direct_messages_derror(iVar3,"%s: WaitForData failed!\n","IDirectFBFont_CreateFromBuffer");
LAB_0006aafa:
        if (local_28 != local_40[0]) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error
                      ("%s: Got size %u differs from supposed %u!\n",
                       "IDirectFBFont_CreateFromBuffer",local_28);
          }
LAB_0006aa26:
          direct_free(iStack_2c);
          return 0x192fa3a9;
        }
      }
    }
  }
  else {
    iStack_2c = *(int *)(iVar3 + 0x2c);
    local_28 = *(uint *)(iVar3 + 0x30);
    local_24 = 3;
  }
LAB_0006a920:
  iVar3 = DirectGetInterface(&local_48,"IDirectFBFont",0,DirectProbeInterface,&local_30);
  if (iVar3 == 0) {
    piVar1 = (int *)direct_calloc(1,0x58);
    if (piVar1 == (int *)0x0) {
      direct_messages_warn("IDirectFBFont_CreateFromBuffer","idirectfbfont.c",0x3f5,"out of memory")
      ;
    }
    iVar3 = (**(code **)(local_48 + 0x14))(piVar1,param_2,&local_30,param_3);
    if (iVar3 == 0) {
      iVar3 = *piVar1;
      *(undefined4 *)(iVar3 + 0x10) = local_24;
      *(int *)(iVar3 + 8) = iStack_2c;
      *(uint *)(iVar3 + 0xc) = local_28;
      *param_4 = (int)piVar1;
      return 0;
    }
  }
  FUN_00069c60(&local_30);
  return iVar3;
}
