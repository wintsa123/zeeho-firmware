// 功能：实现 dfb_input_create_device：初始化、分配或创建对象并建立所需关联；调用 dfb_core_shmpool、direct_messages_error、direct_calloc、direct_messages_warn、fusion_shcalloc，使用字符串 "DirectFB/Input: driver->funcs is NULL "，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：dfb_input_create_device
// 地址：0x505ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_create_device(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_128;
  undefined1 local_124 [4];
  undefined4 local_120;
  timeval tStack_11c;
  uint local_114 [3];
  int local_108;
  int local_104;
  char acStack_f8 [80];
  char acStack_a8 [132];

  uVar1 = dfb_core_shmpool(param_2);
  iVar7 = *(int *)(param_3 + 0x14);
  if (iVar7 == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("DirectFB/Input: driver->funcs is NULL\n");
    }
  }
  else {
    iVar2 = direct_calloc(1,0x20);
    if (iVar2 == 0) {
      direct_messages_warn("dfb_input_create_device","input.c",0x64a,"out of memory");
    }
    else {
      iVar3 = fusion_shcalloc(uVar1,1,0x148);
      if (iVar3 == 0) {
        direct_messages_warn("dfb_input_create_device","input.c",0x64f,"out of memory");
        direct_free(iVar2);
      }
      else {
        *(undefined4 *)(iVar2 + 0x1c) = param_2;
        memset(local_114,0,0x6c);
        local_108 = -1;
        local_104 = -1;
        iVar4 = (**(code **)(iVar7 + 8))(iVar2,param_1,local_114,&local_128);
        if (iVar4 == 0) {
          snprintf(acStack_a8,0x80,"%s (%d)",acStack_f8,param_1);
          uVar5 = dfb_core_world(*(undefined4 *)(iVar2 + 0x1c));
          iVar6 = iVar3 + 0xa8;
          iVar4 = fusion_skirmish_init2(iVar6,acStack_a8,uVar5,*(undefined1 *)(fusion_config + 0xc))
          ;
          if (iVar4 == 0) {
            uVar5 = dfb_core_world(*(undefined4 *)(iVar2 + 0x1c));
            iVar4 = fusion_reactor_new(0xec,acStack_a8,uVar5);
            *(int *)(iVar3 + 0xa4) = iVar4;
            if (iVar4 != 0) {
              fusion_reactor_direct(iVar4,0);
              fusion_reactor_add_permissions(*(undefined4 *)(iVar3 + 0xa4),0,1);
              fusion_reactor_set_lock(*(undefined4 *)(iVar3 + 0xa4),iVar6);
              CoreInputDevice_Init_Dispatch(*(undefined4 *)(iVar2 + 0x1c),iVar2,iVar3 + 0x130);
              while (*(int *)(DAT_000c0c54 + 0x10) != 0) {
                iVar7 = *(int *)(DAT_000c0c54 + 0x10);
                while (*(uint *)(*(int *)(iVar7 + 0x10) + 4) != local_114[0]) {
                  iVar7 = *(int *)(iVar7 + 4);
                  if (iVar7 == 0) goto LAB_000506ce;
                }
                if (local_114[0] < 0xf) {
                  local_114[0] = 0xf;
                }
                local_114[0] = local_114[0] + 1;
              }
LAB_000506ce:
              *(uint *)(iVar3 + 4) = local_114[0];
              *(int *)(iVar3 + 8) = param_1;
              memcpy((void *)(iVar3 + 0xc),local_114,0x6c);
              *(undefined4 *)(iVar3 + 0x98) = 0xf600;
              *(undefined1 *)(iVar3 + 0xa0) = 1;
              *(undefined4 *)(iVar2 + 0x18) = local_128;
              *(int *)(iVar2 + 0x10) = iVar3;
              *(int *)(iVar2 + 0x14) = param_3;
              if (-1 < *direct_config << 0x1e) {
                direct_messages_info
                          ("DirectFB/Input: %s %d.%d (%s)\n",acStack_a8,
                           *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                           param_3 + 0x50);
              }
              if (local_104 < local_108) {
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_bug("dfb_input_create_device","input.c",0x6a5,
                                      "min_keycode > max_keycode");
                }
                local_108 = -1;
                local_104 = -1;
              }
              else if (-1 < local_104 && -1 < local_108) {
                FUN_0004eed0(*(undefined4 *)(iVar2 + 0x1c),iVar2 + 0x10);
              }
              FUN_0004ef38(iVar2);
              local_120 = *(undefined4 *)(iVar3 + 4);
              *(int *)(param_3 + 0x90) = *(int *)(param_3 + 0x90) + 1;
              local_124[0] = 1;
              gettimeofday(&tStack_11c,(__timezone_ptr_t)0x0);
              FUN_00050304(local_124);
              return 0;
            }
            (**(code **)(iVar7 + 0x10))(local_128);
            fusion_shfree(uVar1,iVar3);
            direct_free(iVar2);
            fusion_skirmish_destroy(iVar6);
            if (-1 < *direct_config << 0x1c) {
              direct_messages_error
                        ("DirectFB/Input: fusion_reactor_new() failed! in %s, at %d in %s\n",
                         "dfb_input_create_device",0x680,"input.c");
            }
          }
          else {
            (**(code **)(iVar7 + 0x10))(local_128);
            fusion_shfree(uVar1,iVar3);
            direct_free(iVar2);
            if (-1 < *direct_config << 0x1c) {
              direct_messages_error
                        ("DirectFB/Input: fusion_skirmish_init() failed! in %s, at %d in %s\n",
                         "dfb_input_create_device",0x671,"input.c");
            }
          }
        }
        else {
          fusion_shfree(uVar1,iVar3);
          direct_free(iVar2);
        }
      }
    }
  }
  return 0x192fa3a9;
}
