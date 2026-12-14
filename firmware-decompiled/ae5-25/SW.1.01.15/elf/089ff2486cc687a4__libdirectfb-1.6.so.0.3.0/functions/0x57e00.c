// 功能：实现 dfb_surface_write_buffer：设置、写入或发送数据；调用 dfb_rectangle_intersect、CoreSurface_PreLockBuffer2、dfb_surface_pool_write、dfb_surface_pool_lock、direct_messages_derror，使用字符串 "Core/SurfBuffer: Locking allocation failed! […"，根据条件分支处理，包含循环遍历。
// 名称：dfb_surface_write_buffer
// 地址：0x57e00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_write_buffer(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;

  local_54 = *(int *)(param_1 + 0xd4);
  local_58 = *(int *)(param_1 + 0xd0);
  local_60 = 0;
  local_5c = 0;
  if ((param_5 != (int *)0x0) &&
     ((((iVar1 = dfb_rectangle_intersect(&local_60,param_5), iVar1 == 0 || (local_60 != *param_5))
       || (local_5c != param_5[1])) || ((local_58 != param_5[2] || (local_54 != param_5[3])))))) {
    return 0x192fa3b0;
  }
  if (*(int *)(param_1 + 0x194) == param_1 + 0x198) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  iVar1 = CoreSurface_PreLockBuffer2(param_1,param_2,uVar3,1,2,0,&local_64);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((param_3 == 0) ||
      (iVar1 = dfb_surface_pool_write
                         (*(undefined4 *)(local_64 + 200),local_64,param_3,param_4,&local_60),
      iVar1 != 0)) && (iVar1 = local_58, *(int *)(*(int *)(local_64 + 0xdc) + 4) << 0x1e < 0)) {
    uVar4 = *(uint *)(param_1 + 0xd8);
    local_4c = 1;
    local_48 = 2;
    uStack_44 = 0;
    local_40 = 0;
    local_3c = (void *)0x0;
    local_38 = 0;
    local_30 = 0;
    uStack_2c = 0;
    local_34 = 0xffffffff;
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
    uVar4 = (uVar4 & 0x7fffff) >> 0x11;
    local_3c = (void *)((int)local_3c + local_30 * local_5c + ((int)(local_60 * uVar4 + 7) >> 3));
    if (0 < local_54) {
      iVar2 = 0;
      do {
        if (param_3 == 0) {
          memset(local_3c,0,(int)(iVar1 * uVar4 + 7) >> 3);
        }
        else {
          param_3 = param_3 + param_4;
          (*direct_memcpy)();
        }
        iVar2 = iVar2 + 1;
        local_3c = (void *)(local_30 + (int)local_3c);
      } while (iVar2 < local_54);
    }
    iVar1 = dfb_surface_pool_unlock(*(undefined4 *)(local_64 + 200),local_64,auStack_50);
    if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
      direct_messages_derror
                (iVar1,"Core/SurfBuffer: Unlocking allocation failed! [%s]\n",
                 *(int *)(local_64 + 200) + 0x90);
    }
  }
  fusion_ref_down(local_64 + 0x20,0);
  return 0;
}
