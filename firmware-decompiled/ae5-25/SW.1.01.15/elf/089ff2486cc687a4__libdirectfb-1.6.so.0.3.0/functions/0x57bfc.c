// 功能：实现 dfb_surface_read_buffer：查询、读取或获取所需数据；调用 dfb_rectangle_intersect、CoreSurface_PreLockBuffer2、memset、dfb_surface_pool_read、dfb_surface_pool_lock，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_read_buffer
// 地址：0x57bfc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_read_buffer(int param_1,undefined4 param_2,void *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int iStack_2c;

  local_58 = *(int *)(param_1 + 0xd0);
  local_54 = *(int *)(param_1 + 0xd4);
  local_60 = 0;
  local_5c = 0;
  if ((param_5 == (int *)0x0) ||
     ((((iVar2 = dfb_rectangle_intersect(&local_60,param_5), iVar2 != 0 && (local_60 == *param_5))
       && (local_5c == param_5[1])) && ((local_58 == param_5[2] && (local_54 == param_5[3])))))) {
    iVar2 = local_58;
    uVar5 = (*(uint *)(param_1 + 0xd8) & 0x7fffff) >> 0x11;
    if (*(int *)(param_1 + 0x194) == param_1 + 0x198) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    iVar6 = 0;
    iVar3 = CoreSurface_PreLockBuffer2(param_1,param_2,uVar4,1,1,0,&local_64);
    iVar1 = local_54;
    __n = (int)(iVar2 * uVar5 + 7) >> 3;
    if (iVar3 == 0x15f9a22c) {
      if (0 < local_54) {
        do {
          iVar6 = iVar6 + 1;
          memset(param_3,0,__n);
          param_3 = (void *)((int)param_3 + param_4);
        } while (iVar6 != iVar1);
      }
      return 0;
    }
    if (iVar3 == 0) {
      iVar2 = dfb_surface_pool_read
                        (*(undefined4 *)(local_64 + 200),local_64,param_3,param_4,&local_60);
      if ((iVar2 != 0) && (*(int *)(*(int *)(local_64 + 0xdc) + 4) << 0x1f < 0)) {
        local_4c = 1;
        local_48 = 1;
        local_34 = 0xffffffff;
        iStack_44 = iVar3;
        local_40 = iVar3;
        local_3c = iVar3;
        local_38 = iVar3;
        local_30 = iVar3;
        iStack_2c = iVar3;
        iVar2 = dfb_surface_pool_lock(*(undefined4 *)(local_64 + 200),local_64,auStack_50);
        if (iVar2 != 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar2,"Core/SurfBuffer: Locking allocation failed! [%s]\n",
                       *(int *)(local_64 + 200) + 0x90);
          }
          local_4c = 0;
          local_48 = 0;
          fusion_ref_down(local_64 + 0x20);
          return iVar2;
        }
        local_3c = local_3c + local_30 * local_5c + ((int)(local_60 * uVar5 + 7) >> 3);
        if (0 < local_54) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            (*direct_memcpy)(param_3,local_3c,__n);
            param_3 = (void *)((int)param_3 + param_4);
            local_3c = local_3c + local_30;
          } while (iVar2 < local_54);
        }
        iVar2 = dfb_surface_pool_unlock(*(undefined4 *)(local_64 + 200),local_64,auStack_50);
        if ((iVar2 != 0) && (-1 < *direct_config << 0x1c)) {
          direct_messages_derror
                    (iVar2,"Core/SurfBuffer: Unlocking allocation failed! [%s]\n",
                     *(int *)(local_64 + 200) + 0x90);
        }
      }
      fusion_ref_down(local_64 + 0x20,0);
      return 0;
    }
  }
  else {
    iVar3 = 0x192fa3b0;
  }
  return iVar3;
}
