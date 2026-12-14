// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_lock_buffer、dfb_scale_linear_32、dfb_surface_unlock_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010b60
// 地址：0x10b60
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

int FUN_00010b60(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [20];
  undefined4 local_2c;
  undefined4 local_20;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar1 = *param_2, iVar1 == 0)) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(iVar1 + 0x68);
  if (iVar3 == 0) {
    iVar1 = 0x192fa3bd;
  }
  else {
    local_60 = *(int *)(iVar1 + 0x34);
    local_5c = *(int *)(iVar1 + 0x38);
    local_58 = *(int *)(iVar1 + 0x3c) + local_60 + -1;
    local_54 = local_5c + *(int *)(iVar1 + 0x40) + -1;
    if (param_3 == (int *)0x0) {
      local_50 = *(int *)(iVar1 + 0x14);
      local_4c = *(int *)(iVar1 + 0x18);
      local_48 = *(int *)(iVar1 + 0x1c);
      local_44 = *(int *)(iVar1 + 0x20);
    }
    else {
      if ((param_3[2] < 1) || (param_3[3] < 1)) {
        return 0x192fa3b1;
      }
      local_48 = param_3[2];
      local_44 = param_3[3];
      local_50 = *param_3 + *(int *)(iVar1 + 0x14);
      local_4c = param_3[1] + *(int *)(iVar1 + 0x18);
    }
    iVar1 = (*(code *)param_2[9])(param_2,auStack_64);
    if ((((iVar1 == 0) && (local_50 <= local_58)) && (local_4c <= local_54)) &&
       ((local_60 < local_50 + local_48 && (local_5c < local_4c + local_44)))) {
      iVar1 = dfb_surface_lock_buffer(iVar3,1,1,2,auStack_40);
      if (iVar1 == 0) {
        dfb_scale_linear_32(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20),
                            *(undefined4 *)(iVar2 + 0x24),local_2c,local_20,&local_50,iVar3,
                            &local_60);
        dfb_surface_unlock_buffer(iVar3,auStack_40);
        if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
          local_48 = *(undefined4 *)(iVar2 + 0x20);
          local_44 = *(undefined4 *)(iVar2 + 0x24);
          local_50 = iVar1;
          local_4c = iVar1;
          iVar2 = (**(code **)(iVar2 + 0x10))(&local_50,*(undefined4 *)(iVar2 + 0x14));
          if (iVar2 != 0) {
            iVar1 = 0x192fa3c0;
          }
        }
      }
    }
  }
  return iVar1;
}
