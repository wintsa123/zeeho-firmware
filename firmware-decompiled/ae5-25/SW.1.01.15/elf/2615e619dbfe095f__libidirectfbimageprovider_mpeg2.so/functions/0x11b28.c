// 功能：内部函数：作为内部辅助例程执行数据处理；调用 MPEG2_Decode、dfb_surface_lock_buffer、dfb_scale_linear_32、dfb_surface_unlock_buffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011b28
// 地址：0x11b28
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

int FUN_00011b28(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [20];
  undefined4 local_34;
  undefined4 local_28;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if ((iVar2 == 0) || (iVar1 = *param_2, iVar1 == 0)) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(iVar1 + 0x68);
  if (iVar3 == 0) {
    return 0x192fa3bd;
  }
  local_64 = *(int *)(iVar1 + 0x38);
  local_68 = *(int *)(iVar1 + 0x34);
  local_60 = *(int *)(iVar1 + 0x3c) + local_68 + -1;
  local_5c = *(int *)(iVar1 + 0x40) + local_64 + -1;
  if (param_3 == (int *)0x0) {
    local_58 = *(int *)(iVar1 + 0x14);
    local_54 = *(int *)(iVar1 + 0x18);
    local_50 = *(int *)(iVar1 + 0x1c);
    local_4c = *(int *)(iVar1 + 0x20);
    iVar1 = *(int *)(iVar2 + 0x20);
  }
  else {
    if ((param_3[2] < 1) || (param_3[3] < 1)) {
      return 0x192fa3b1;
    }
    local_58 = *param_3;
    local_54 = param_3[1];
    local_50 = *(int *)(iVar1 + 0x1c) + param_3[2];
    local_4c = *(int *)(iVar1 + 0x20) + param_3[3];
    iVar1 = *(int *)(iVar2 + 0x20);
  }
  if (iVar1 == 2) {
    iVar1 = MPEG2_Decode(*(undefined4 *)(iVar2 + 0x1c),0x119d5,iVar2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
      return 0x192fa3a9;
    }
    *(undefined4 *)(iVar2 + 0x20) = 3;
  }
  else if (iVar1 != 3) {
    return 0x192fa3a9;
  }
  if ((((local_60 < local_58) || (local_5c < local_54)) || (local_58 + local_50 <= local_68)) ||
     (local_54 + local_4c <= local_64)) {
    iVar1 = 0;
  }
  else {
    iVar1 = dfb_surface_lock_buffer(iVar3,1,1,2,auStack_48);
    if (iVar1 == 0) {
      dfb_scale_linear_32(*(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x24),
                          *(undefined4 *)(iVar2 + 0x28),local_34,local_28,&local_58,iVar3,&local_68)
      ;
      dfb_surface_unlock_buffer(iVar3,auStack_48);
    }
  }
  return iVar1;
}
