// 功能：实现 validate_mp_recv_frame：检查条件或比较数据并返回判断结果；调用 builtin_strncpy、printk、_rtw_memcmp、_rtw_memset、_rtw_memcpy，使用字符串 "RealLoveTek"，并访问全局量 LAB_0004c862，根据条件分支处理。
// 名称：validate_mp_recv_frame
// 地址：0x4c718
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 validate_mp_recv_frame(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  char local_33 [15];

  puVar8 = *(ushort **)(param_2 + 0xac);
  builtin_strncpy(local_33,"RealLoveTek",0xb);
  if (*(char *)(param_1 + 0x3fec) == '\0') {
    uVar1 = *puVar8;
    if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: hdr len = %d iv_len=%d \n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x21),
             *(undefined1 *)(param_2 + 0x30));
    }
    uVar3 = *(uint *)(param_2 + 0xa4);
    if (uVar3 != 0) {
      puVar4 = (undefined1 *)
               ((uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30) + (int)puVar8);
      uVar6 = 0;
      do {
        if (uVar3 < uVar6 + 0xb) break;
        iVar2 = _rtw_memcmp(puVar4,local_33,0xb);
        if (iVar2 != 0) {
          if (4 < rtw_drv_log_level) {
            printk("%s%sRTW: prx_data = %02X = rtk_prefix[%d] = %02X \n",&_LC0,&_LC0,*puVar4,uVar6,
                   local_33[uVar6]);
          }
          if (rtw_drv_log_level < 4) {
            if (*(int *)(param_2 + 0xa4) == 0) goto LAB_0004c862;
          }
          else {
            printk("%s%sRTW: ############ type:0x%02x subtype:0x%02x #################\n",&_LC0,
                   &_LC0,uVar1 & 0xc,uVar1 & 0xfc);
            if (*(int *)(param_2 + 0xa4) == 0) goto LAB_0004c854;
          }
          uVar3 = 0;
          puVar7 = puVar8;
          do {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X:\n",&_LC0,&_LC0,(char)*puVar7
                     ,*(undefined1 *)((int)puVar7 + 1),(char)puVar7[1],
                     *(undefined1 *)((int)puVar7 + 3),(char)puVar7[2],
                     *(undefined1 *)((int)puVar7 + 5),(char)puVar7[3],
                     *(undefined1 *)((int)puVar7 + 7));
            }
            uVar3 = uVar3 + 8;
            puVar7 = puVar7 + 4;
          } while (uVar3 < *(uint *)(param_2 + 0xa4));
LAB_0004c854:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: #############################\n",&_LC0,&_LC0);
          }
LAB_0004c862:
          _rtw_memset(param_1 + 0x37e5,0,0x800);
          _rtw_memcpy(param_1 + 0x37e5,puVar8,*(undefined4 *)(param_2 + 0xa4));
          *(undefined4 *)(param_1 + 0x3fe8) = *(undefined4 *)(param_2 + 0xa4);
          *(undefined1 *)(param_1 + 0x3fec) = 1;
          break;
        }
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: prx_data = %02X != rtk_prefix[%d] = %02X \n",&_LC0,&_LC0,*puVar4,uVar6,
                 local_33[uVar6]);
        }
        uVar6 = uVar6 + 1;
        uVar3 = *(uint *)(param_2 + 0xa4);
        puVar4 = puVar4 + 1;
      } while (uVar6 < uVar3);
    }
  }
  uVar5 = 1;
  if (*(char *)(param_1 + 0x360b) != '\0') {
    iVar2 = _rtw_memcmp(puVar8 + 0xc,*(int *)(param_1 + 0x318c) + 0x18,
                        *(int *)(param_2 + 0xa4) + -0x18);
    if (iVar2 == 0) {
      uVar5 = 0;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: Compare payload content Fail !!!\n",&_LC0,&_LC0);
      }
    }
    else {
      uVar5 = 1;
    }
  }
  if (*(char *)(param_1 + 0x3608) == '\x01') {
    uVar1 = *puVar8;
    iVar2 = _rtw_memcmp(puVar8 + 8,param_1 + 0x35ec,6);
    if (iVar2 == 0) {
      uVar5 = 0;
    }
    if ((((4 < rtw_drv_log_level) &&
         (printk("%s%sRTW: ############ type:0x%02x subtype:0x%02x #################\n",&_LC0,&_LC0,
                 uVar1 & 0xc,uVar1 & 0xfc), 4 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: A2 sa %02X:%02X:%02X:%02X:%02X:%02X \n",&_LC0,&_LC0,(char)puVar8[5],
                *(undefined1 *)((int)puVar8 + 0xb),(char)puVar8[6],
                *(undefined1 *)((int)puVar8 + 0xd),(char)puVar8[7],
                *(undefined1 *)((int)puVar8 + 0xf)), 4 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: A1 da %02X:%02X:%02X:%02X:%02X:%02X \n",&_LC0,&_LC0,(char)puVar8[2],
               *(undefined1 *)((int)puVar8 + 5),(char)puVar8[3],*(undefined1 *)((int)puVar8 + 7),
               (char)puVar8[4],*(undefined1 *)((int)puVar8 + 9)), 4 < rtw_drv_log_level)) {
      printk("%s%sRTW: A3 bs %02X:%02X:%02X:%02X:%02X:%02X \n --------------------------\n",&_LC0,
             &_LC0,(char)puVar8[8],*(undefined1 *)((int)puVar8 + 0x11),(char)puVar8[9],
             *(undefined1 *)((int)puVar8 + 0x13),(char)puVar8[10],
             *(undefined1 *)((int)puVar8 + 0x15));
    }
  }
  if ((*(char *)(param_1 + 0x31e9) != '\0') &&
     (iVar2 = _rtw_memcmp(puVar8 + 5,param_1 + 0x31e3,6), iVar2 == 0)) {
    uVar5 = 0;
  }
  return uVar5;
}
