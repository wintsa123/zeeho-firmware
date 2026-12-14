// 功能：实现 process_csa_ie：解析输入并执行相应处理流程；调用 printk、rtw_mi_get_ap_mesh_ifbmp、rtw_set_ap_csa_cmd、mod_timer，使用字符串 "%s%sRTW: ERROR %s : receive the same channel …"，根据条件分支处理，包含循环遍历。
// 名称：process_csa_ie
// 地址：0x3fb7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void process_csa_ie(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint local_34;
  uint local_30;

  iVar6 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar6 + 0xacf) == '\0') && ((*(uint *)(param_1 + 0x18) & 0x40000000) == 0)) {
    uVar5 = 0;
    local_34 = uVar5;
    local_30 = uVar5;
    if (param_3 < 2) {
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
    }
    else {
      iVar2 = 0;
      uVar7 = 0;
      uVar8 = 0;
      uVar9 = 0;
      do {
        iVar12 = param_2 + iVar2;
        bVar1 = *(byte *)(param_2 + iVar2);
        if (bVar1 == 0xc2) {
          uVar9 = *(undefined1 *)(iVar12 + 2);
          uVar8 = *(undefined1 *)(iVar12 + 3);
          uVar7 = *(undefined1 *)(iVar12 + 4);
        }
        else if (bVar1 < 0xc3) {
          if (bVar1 == 0x25) {
            uVar5 = (uint)*(byte *)(iVar12 + 3);
            local_34 = (uint)*(byte *)(iVar12 + 4);
          }
          else if (bVar1 == 0x3e) {
            local_30 = (uint)*(byte *)(iVar12 + 2);
          }
        }
        else if ((bVar1 == 0xc4) && (1 < *(byte *)(iVar12 + 1))) {
          iVar3 = 0;
          do {
            iVar10 = iVar2 + 2 + iVar3;
            iVar11 = param_2 + iVar10;
            if (*(char *)(param_2 + iVar10) == -0x3e) {
              uVar9 = *(undefined1 *)(iVar11 + 2);
              uVar8 = *(undefined1 *)(iVar11 + 3);
              uVar7 = *(undefined1 *)(iVar11 + 4);
            }
            iVar3 = iVar3 + *(byte *)(iVar11 + 1) + 2;
          } while (iVar3 + 1U < (uint)*(byte *)(iVar12 + 1));
        }
        iVar2 = iVar2 + *(byte *)(iVar12 + 1) + 2;
      } while (iVar2 + 1U < param_3);
    }
    uVar4 = (uint)*(byte *)(iVar6 + 0xfc);
    if (uVar4 == 0) {
      uVar4 = (uint)*(byte *)(iVar6 + 0xff);
    }
    if (uVar5 == uVar4) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : receive the same channel from CSA IE, so ignore it\n",&_LC2,
               &_LC2,"process_csa_ie");
      }
    }
    else if (uVar5 != 0) {
      iVar12 = *(int *)(iVar6 + 0x104);
      iVar2 = rtw_mi_get_ap_mesh_ifbmp(iVar12);
      *(char *)(iVar6 + 0xacf) = (char)uVar5;
      *(char *)(iVar6 + 0xad0) = (char)local_34;
      *(char *)(iVar6 + 0xad1) = (char)local_30;
      *(undefined1 *)(iVar6 + 0xad2) = uVar9;
      *(undefined1 *)(iVar6 + 0xad3) = uVar8;
      *(undefined1 *)(iVar6 + 0xad4) = uVar7;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar6 + 0xace) = 2;
        *(char *)(iVar6 + 0xaca) = (char)uVar5;
        *(char *)(iVar6 + 0xacb) = (char)local_34;
        rtw_set_ap_csa_cmd(iVar12);
      }
      iVar6 = local_34 * *(int *)(param_1 + 0xbe6) + *(int *)(param_1 + 0xbe6);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: csa: set countdown timer to %d ms\n",&_LC2,&_LC2,iVar6);
      }
      mod_timer(iVar12 + 0xf94,jiffies + (uint)(iVar6 * 100) / 1000,iVar6 * 0x6666666c);
    }
  }
  return;
}
