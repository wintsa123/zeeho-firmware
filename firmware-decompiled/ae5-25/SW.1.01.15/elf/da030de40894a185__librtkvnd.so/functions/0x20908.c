// 功能：更新 profile_connection。
// 名称：update_profile_connection
// 地址：0x20908
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void update_profile_connection(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 *__ptr;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  size_t __size;
  undefined1 *puVar11;
  undefined1 *puVar12;

  FUN_0001f620("update_profile_connection: is_add=%d, psm_index=%d",param_3,param_2,param_4,param_4)
  ;
  if ((int)param_2 < 0) {
    return;
  }
  if (param_3 == 0) {
    cVar2 = rtk_prof[param_2 + 0xa4];
    rtk_prof[param_2 + 0xa4] = cVar2 + -1;
    FUN_0001f620("for test: --, rtk_prof.profile_refcount[%x] = %x",param_2,(int)(char)(cVar2 + -1),
                 0x480,param_4);
    if (rtk_prof[param_2 + 0xa4] == '\0') {
      uVar3 = ~(ushort)(1 << (param_2 & 0xff));
      uVar5 = (uint)(ushort)rtk_prof._160_2_ & (int)(short)uVar3;
      rtk_prof._160_2_ = SUB42(uVar5,0);
      cVar2 = *(char *)(param_1 + param_2 + 0x2c) + -1;
      *(char *)(param_1 + param_2 + 0x2c) = cVar2;
      if (cVar2 != '\0') goto LAB_00020984;
    }
    else {
      cVar2 = *(char *)(param_1 + param_2 + 0x2c) + -1;
      *(char *)(param_1 + param_2 + 0x2c) = cVar2;
      if (cVar2 != '\0') {
        return;
      }
      uVar3 = ~(ushort)(1 << (param_2 & 0xff));
    }
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & uVar3;
    *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) & uVar3;
    rtk_check_del_timer(param_1,param_2);
    if ((param_2 == 1) && ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1b) < 0)) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffefffef;
      uVar5 = (uint)(ushort)rtk_prof._160_2_;
      rtk_prof[0xa8] = rtk_prof[0xa8] + -1;
    }
    else {
      uVar5 = (uint)(ushort)rtk_prof._160_2_;
    }
  }
  else {
    if (rtk_prof[param_2 + 0xa4] == '\0') {
      rtk_prof[param_2 + 0xa4] = 1;
      uVar5 = 1 << (param_2 & 0xff) & 0xffffU | (uint)(ushort)rtk_prof._160_2_;
      rtk_prof._160_2_ = SUB42(uVar5,0);
      cVar2 = *(char *)(param_1 + param_2 + 0x2c);
      if (cVar2 != '\0') {
        *(char *)(param_1 + param_2 + 0x2c) = cVar2 + '\x01';
        goto LAB_00020984;
      }
    }
    else {
      rtk_prof[param_2 + 0xa4] = rtk_prof[param_2 + 0xa4] + '\x01';
      cVar2 = *(char *)(param_1 + param_2 + 0x2c);
      if (cVar2 != '\0') {
        *(char *)(param_1 + param_2 + 0x2c) = cVar2 + '\x01';
        return;
      }
    }
    uVar3 = (ushort)(1 << (param_2 & 0xff));
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | uVar3;
    if ((param_2 & 0xfffffff7) == 0) {
      *(ushort *)(param_1 + 0x2a) = uVar3 | *(ushort *)(param_1 + 0x2a);
    }
    rtk_check_setup_timer(param_1,param_2);
    *(char *)(param_1 + param_2 + 0x2c) = *(char *)(param_1 + param_2 + 0x2c) + '\x01';
    uVar5 = (uint)(ushort)rtk_prof._160_2_;
  }
LAB_00020984:
  FUN_0001f620("update_profile_connection: rtk_h5.profile_bitmap = 0x%x",uVar5);
  iVar8 = 0;
  pcVar10 = rtk_prof + 0xa4;
  do {
    iVar9 = iVar8 + 1;
    FUN_0001f620("update_profile_connection: rtk_h5.profile_refcount[%d] = %d",iVar8,(int)*pcVar10);
    iVar8 = iVar9;
    pcVar10 = pcVar10 + 1;
  } while (iVar9 != 9);
  if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar4 = (undefined4 *)rtk_prof._0_4_;
    puVar6 = *(undefined4 **)rtk_prof._0_4_;
    while( true ) {
      if (*(short *)(puVar4 + 10) != 0) {
        uVar5 = uVar5 + 1 & 0xff;
      }
      if (puVar6 == (undefined4 *)rtk_prof) break;
      puVar4 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  if (fc1b_4_coex == '\0') {
    __size = uVar5 * 3 + 2;
  }
  else {
    __size = uVar5 * 6 + 1;
  }
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    bw_debug(stdout,"rtk_notify_profileinfo_to_fw: alloc error");
    return;
  }
  FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
  puVar12 = __ptr + 1;
  *__ptr = (char)uVar5;
  FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
  rtk_prof._162_2_ = 0;
  if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
    puVar4 = *(undefined4 **)rtk_prof._0_4_;
    puVar6 = (undefined4 *)rtk_prof._0_4_;
    while( true ) {
      puVar7 = puVar4;
      if (*(short *)(puVar6 + 10) != 0) {
        puVar11 = puVar12 + 3;
        bVar1 = *(byte *)((int)puVar6 + 0x2a);
        *puVar12 = (char)*(undefined2 *)(puVar6 + 2);
        rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
        puVar12[1] = (char)((ushort)*(undefined2 *)(puVar6 + 2) >> 8);
        FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar6 + 2));
        if (fc1b_4_coex == '\0') {
          puVar12[2] = (char)*(undefined2 *)(puVar6 + 10);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                       *(undefined2 *)(puVar6 + 10));
        }
        else {
          puVar12[2] = (char)*(undefined2 *)(puVar6 + 10);
          puVar12[3] = (char)((ushort)*(undefined2 *)(puVar6 + 10) >> 8);
          puVar12[4] = (char)*(undefined2 *)((int)puVar6 + 0x2a);
          puVar12[5] = (char)((ushort)*(undefined2 *)((int)puVar6 + 0x2a) >> 8);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                       ,*(undefined2 *)(puVar6 + 10),*(undefined2 *)((int)puVar6 + 0x2a));
          puVar11 = puVar12 + 6;
        }
        uVar5 = uVar5 - 1 & 0xff;
        puVar12 = puVar11;
      }
      if ((uVar5 == 0) || (puVar7 == (undefined4 *)rtk_prof)) break;
      puVar4 = (undefined4 *)*puVar7;
      puVar6 = puVar7;
    }
  }
  if (fc1b_4_coex == '\0') {
    *puVar12 = rtk_prof[0xa2];
    FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
    rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
  }
  else {
    rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
  }
  free(__ptr);
  return;
}
