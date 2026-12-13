// 功能：更新 hid_active_state。
// 名称：update_hid_active_state
// 地址：0x20b94
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void update_hid_active_state(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined1 *__ptr;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  undefined1 *puVar7;
  undefined1 *puVar8;

  FUN_0001f620("update_hid_active_state: handle = %x, interval = 0x%x",param_1,param_2);
  iVar2 = find_connection_by_handle(rtk_prof,param_1);
  if (iVar2 != 0) {
    uVar5 = (uint)*(ushort *)(iVar2 + 0x28);
    if (-1 < (int)(uVar5 << 0x1e)) {
      FUN_0001f620("hid not connected in the handle, nothing to be down");
      return;
    }
    if (param_2 < 0x3c) {
      if (-1 < (int)(uVar5 << 0x1b)) {
        *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 0x20010;
        rtk_prof[0xa8] = rtk_prof[0xa8] + '\x01';
        if (rtk_prof[0xa8] == '\x01') {
          rtk_prof._160_2_ = rtk_prof._160_2_ | 0x10;
        }
LAB_00015f20:
        if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          puVar3 = (undefined4 *)rtk_prof._0_4_;
          puVar4 = *(undefined4 **)rtk_prof._0_4_;
          while( true ) {
            if (*(short *)(puVar3 + 10) != 0) {
              uVar5 = uVar5 + 1 & 0xff;
            }
            if (puVar4 == (undefined4 *)rtk_prof) break;
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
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
        puVar8 = __ptr + 1;
        *__ptr = (char)uVar5;
        FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
        rtk_prof._162_2_ = 0;
        if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
          puVar3 = *(undefined4 **)rtk_prof._0_4_;
          puVar4 = (undefined4 *)rtk_prof._0_4_;
          while( true ) {
            puVar6 = puVar3;
            if (*(short *)(puVar4 + 10) != 0) {
              puVar7 = puVar8 + 3;
              bVar1 = *(byte *)((int)puVar4 + 0x2a);
              *puVar8 = (char)*(undefined2 *)(puVar4 + 2);
              rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
              puVar8[1] = (char)((ushort)*(undefined2 *)(puVar4 + 2) >> 8);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar4 + 2))
              ;
              if (fc1b_4_coex == '\0') {
                puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
                FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                             *(undefined2 *)(puVar4 + 10));
              }
              else {
                puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
                puVar8[3] = (char)((ushort)*(undefined2 *)(puVar4 + 10) >> 8);
                puVar8[4] = (char)*(undefined2 *)((int)puVar4 + 0x2a);
                puVar8[5] = (char)((ushort)*(undefined2 *)((int)puVar4 + 0x2a) >> 8);
                FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                             ,*(undefined2 *)(puVar4 + 10),*(undefined2 *)((int)puVar4 + 0x2a));
                puVar7 = puVar8 + 6;
              }
              uVar5 = uVar5 - 1 & 0xff;
              puVar8 = puVar7;
            }
            if ((uVar5 == 0) || (puVar6 == (undefined4 *)rtk_prof)) break;
            puVar3 = (undefined4 *)*puVar6;
            puVar4 = puVar6;
          }
        }
        if (fc1b_4_coex == '\0') {
          *puVar8 = rtk_prof[0xa2];
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
          rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
        }
        else {
          rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
        }
        free(__ptr);
        return;
      }
    }
    else if ((int)(uVar5 << 0x1b) < 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffdffef;
      rtk_prof[0xa8] = rtk_prof[0xa8] + -1;
      if (rtk_prof[0xa8] == '\0') {
        rtk_prof._160_2_ = rtk_prof._160_2_ & 0xffef;
      }
      goto LAB_00015f20;
    }
  }
  return;
}
