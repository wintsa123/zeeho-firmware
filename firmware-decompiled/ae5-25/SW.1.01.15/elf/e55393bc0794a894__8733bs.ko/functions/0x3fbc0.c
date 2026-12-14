// 功能：实现 process_csa_ie：解析输入并执行相应处理流程；调用 rtw_get_bw_offset_by_op_class_ch、printk、rtw_mi_get_ap_mesh_ifbmp、rtw_set_ap_csa_cmd、mod_timer，使用字符串 "%s%sRTW: ECSA: mode=%d, class=%d, ch=%d, cnt=…"，根据条件分支处理，包含循环遍历。
// 名称：process_csa_ie
// 地址：0x3fbc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void process_csa_ie(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  byte bVar12;
  uint local_3c;
  byte local_2a;
  char local_29 [5];

  iVar11 = *(int *)(param_1 + 0x14);
  local_29[0] = '\0';
  local_2a = 0;
  if (((*(char *)(iVar11 + 0xac8) == '\0') && ((*(uint *)(param_1 + 0x18) & 0x40000000) == 0)) &&
     (1 < param_3)) {
    iVar7 = 0;
    cVar9 = '\0';
    uVar10 = 0;
    uVar2 = 0;
    local_3c = 0;
    do {
      iVar8 = param_2 + iVar7;
      bVar12 = *(byte *)(param_2 + iVar7);
      if (bVar12 == 0x3e) {
        local_29[0] = *(char *)(iVar8 + 2);
      }
      else if (bVar12 < 0x3f) {
        if (bVar12 == 0x25) {
          cVar9 = *(char *)(iVar8 + 3);
          local_3c = (uint)*(byte *)(iVar8 + 4);
        }
        else if (bVar12 == 0x3c) {
          *(undefined1 *)(iVar11 + 0xace) = *(undefined1 *)(iVar8 + 2);
          uVar1 = *(undefined1 *)(iVar8 + 3);
          *(undefined1 *)(iVar11 + 0xacf) = uVar1;
          cVar9 = *(char *)(iVar8 + 4);
          local_3c = (uint)*(byte *)(iVar8 + 5);
          rtw_get_bw_offset_by_op_class_ch(uVar1,cVar9,&local_2a,local_29);
          if (local_29[0] == '\x01') {
            local_29[0] = '\x03';
          }
          else if (local_29[0] == '\x02') {
            local_29[0] = '\x01';
          }
          else {
            local_29[0] = '\0';
          }
          if (local_2a < 2) {
            local_2a = 0;
          }
          else if ((byte)(local_2a - 2) < 3) {
            local_2a = 1;
          }
          else {
            local_2a = 0;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: ECSA: mode=%d, class=%d, ch=%d, cnt=%d\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar11 + 0xace),*(undefined1 *)(iVar11 + 0xacf),cVar9,local_3c);
          }
        }
      }
      else if (bVar12 == 0xc2) {
        local_2a = *(byte *)(iVar8 + 2);
        uVar10 = *(undefined1 *)(iVar8 + 3);
        uVar2 = *(undefined1 *)(iVar8 + 4);
      }
      else if ((bVar12 == 0xc4) && (1 < *(byte *)(iVar8 + 1))) {
        bVar3 = false;
        iVar6 = 0;
        bVar12 = local_2a;
        do {
          iVar4 = iVar7 + 2 + iVar6;
          iVar5 = param_2 + iVar4;
          if (*(char *)(param_2 + iVar4) == -0x3e) {
            bVar12 = *(byte *)(iVar5 + 2);
            uVar10 = *(undefined1 *)(iVar5 + 3);
            uVar2 = *(undefined1 *)(iVar5 + 4);
            bVar3 = true;
          }
          iVar6 = iVar6 + *(byte *)(iVar5 + 1) + 2;
        } while (iVar6 + 1U < (uint)*(byte *)(iVar8 + 1));
        if (bVar3) {
          local_2a = bVar12;
        }
      }
      iVar7 = iVar7 + *(byte *)(iVar8 + 1) + 2;
    } while (iVar7 + 1U < param_3);
    if (cVar9 != '\0') {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
      iVar7 = rtw_mi_get_ap_mesh_ifbmp(iVar8);
      *(char *)(iVar11 + 0xac8) = cVar9;
      *(char *)(iVar11 + 0xac9) = (char)local_3c;
      *(char *)(iVar11 + 0xaca) = local_29[0];
      *(byte *)(iVar11 + 0xacb) = local_2a;
      *(undefined1 *)(iVar11 + 0xacc) = uVar10;
      *(undefined1 *)(iVar11 + 0xacd) = uVar2;
      if (iVar7 != 0) {
        *(undefined1 *)(iVar11 + 0xac6) = 2;
        *(undefined1 *)(iVar11 + 0xac7) = 0;
        *(char *)(iVar11 + 0xac2) = cVar9;
        *(char *)(iVar11 + 0xac3) = (char)local_3c;
        rtw_set_ap_csa_cmd(iVar8);
      }
      iVar11 = local_3c * *(int *)(param_1 + 0xb9e) + *(int *)(param_1 + 0xb9e);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: csa: set countdown timer to %d ms\n",&_LC2,&_LC2,iVar11);
      }
      mod_timer(iVar8 + 0xf4c,jiffies + (uint)(iVar11 * 100) / 1000,iVar11 * 0x6666666c);
    }
  }
  return;
}
