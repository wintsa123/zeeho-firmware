// 功能：更新 hid_active_state。
// 名称：update_hid_active_state
// 地址：0x1c1b8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void update_hid_active_state(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 *__ptr;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  uint uStack_2c;

  FUN_0001b100("update_hid_active_state: handle = %x, interval = 0x%x",param_1,param_2);
  uVar9 = find_connection_by_handle(rtk_prof,param_1);
  iVar2 = (int)uVar9;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0xb);
    uVar5 = (uint)bVar1;
    if (-1 < (int)(uVar5 << 0x1e)) {
      FUN_0001b100("hid not connected in the handle, nothing to be down",
                   (int)((ulonglong)uVar9 >> 0x20),uVar5 << 0x1e,param_4);
      return;
    }
    if (param_2 < 0x3c) {
      if (-1 < (int)(uVar5 << 0x1b)) {
        *(byte *)(iVar2 + 0xb) = bVar1 | 0x10;
        rtk_prof[0xb2] = rtk_prof[0xb2] + '\x01';
        if (rtk_prof[0xb2] == '\x01') {
          rtk_prof[0xad] = rtk_prof[0xad] | 2;
        }
LAB_00015108:
        if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
          uVar7 = 0;
          uStack_2c = 2;
        }
        else {
          uVar7 = 0;
          puVar3 = (undefined4 *)rtk_prof._0_4_;
          puVar4 = *(undefined4 **)rtk_prof._0_4_;
          while( true ) {
            if (*(char *)((int)puVar3 + 0xb) != '\0') {
              uVar7 = uVar7 + 1 & 0xff;
            }
            if (puVar4 == (undefined4 *)rtk_prof) break;
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
          uStack_2c = (short)uVar7 * 3 + 2;
        }
        __ptr = malloc(uStack_2c);
        if (__ptr == (undefined1 *)0x0) {
          return;
        }
        FUN_0001b100("rtk_notify_profileinfo_to_fw, BufferSize is %x",uStack_2c);
        pbVar8 = __ptr + 1;
        *__ptr = (char)uVar7;
        FUN_0001b100("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar7);
        puVar3 = *(undefined4 **)rtk_prof._0_4_;
        puVar4 = (undefined4 *)rtk_prof._0_4_;
        if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
          while( true ) {
            puVar6 = puVar3;
            if (*(char *)((int)puVar4 + 0xb) != '\0') {
              *pbVar8 = (byte)*(undefined2 *)(puVar4 + 2);
              uVar7 = uVar7 - 1 & 0xff;
              pbVar8[1] = (byte)((ushort)*(undefined2 *)(puVar4 + 2) >> 8);
              FUN_0001b100("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar4 + 2))
              ;
              pbVar8[2] = *(byte *)((int)puVar4 + 0xb);
              FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_bitmap is %x",
                           *(undefined1 *)((int)puVar4 + 0xb));
              pbVar8 = pbVar8 + 3;
            }
            if ((uVar7 == 0) || (puVar6 == (undefined4 *)rtk_prof)) break;
            puVar3 = (undefined4 *)*puVar6;
            puVar4 = puVar6;
          }
        }
        *pbVar8 = rtk_prof[0xad];
        FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_status is %x");
        rtk_vendor_cmd_to_fw(0xfc19,uStack_2c & 0xff,__ptr,0);
        free(__ptr);
        return;
      }
    }
    else if ((int)(uVar5 << 0x1b) < 0) {
      *(byte *)(iVar2 + 0xb) = bVar1 & 0xef;
      rtk_prof[0xb2] = rtk_prof[0xb2] + -1;
      if (rtk_prof[0xb2] == '\0') {
        rtk_prof[0xad] = rtk_prof[0xad] & 0xfd;
      }
      goto LAB_00015108;
    }
  }
  return;
}
