// 功能：实现 phydm_stop_ic_trx：清理、释放相关资源或注销对象；调用 phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val、printk、phydm_release_bb_dbg_port、ODM_delay_ms，使用字符串 "%s%sRTW: [PHYDM] Stop trx wait for (%d) times…"，并访问全局量 LAB_000ec1e6，根据条件分支处理。
// 名称：phydm_stop_ic_trx
// 地址：0xec0d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_stop_ic_trx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;

  if (param_2 == 1) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      iVar2 = phydm_set_bb_dbg_port(param_1,3,0);
      uVar4 = 0;
      if (iVar2 != 0) {
        cVar5 = '\0';
        do {
          uVar6 = phydm_get_bb_dbg_port_val(param_1);
          if ((*(uint *)(param_1 + 0x50) & 0xc10c00) == 0) {
            if ((uVar6 & 0x20008) == 0) {
              if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
                printk("%s%sRTW: [PHYDM] Stop trx wait for (%d) times\n",&_LC6,&_LC6,cVar5);
              }
              goto LAB_000ec1e6;
            }
          }
          else if ((uVar6 & 0x108000) == 0) {
            if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [PHYDM] Stop trx wait for (%d) times\n",&_LC6,&_LC6,cVar5);
            }
LAB_000ec1e6:
            phydm_release_bb_dbg_port(param_1);
            goto LAB_000ec1ec;
          }
          ODM_delay_ms(1);
          cVar5 = cVar5 + '\x01';
        } while (cVar5 != 'd');
        phydm_release_bb_dbg_port(param_1);
        uVar4 = 0;
      }
    }
    else {
      iVar2 = phydm_set_bb_dbg_port(param_1,3,0);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar6 = 0;
        do {
          uVar3 = odm_get_bb_reg(param_1,0x2db4,0xffffffff);
          if ((uVar3 & 0xdfffff3f) == 0xc0010000) {
            if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [PHYDM] Stop trx wait for (%d) times\n",&_LC6,&_LC6,uVar6 & 0xff);
            }
LAB_000ec1ec:
            uVar1 = odm_read_1byte(param_1,0x522);
            *(undefined1 *)(param_1 + 0x63f0) = uVar1;
            odm_set_mac_reg(param_1,0x520,0xff0000,0xff);
            if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
              if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
                uVar4 = odm_read_4byte(param_1,0xc14);
                *(undefined4 *)(param_1 + 0x63e8) = uVar4;
                uVar4 = odm_read_4byte(param_1,0xc1c);
                *(undefined4 *)(param_1 + 0x63ec) = uVar4;
                odm_set_bb_reg(param_1,0xc14,0xffffffff,0);
                odm_set_bb_reg(param_1,0xc1c,0xffffffff,0);
              }
              else {
                odm_set_bb_reg(param_1,0x838,2,1);
              }
            }
            else {
              odm_set_bb_reg(param_1,0x1d58,0xff8,0x1ff);
            }
            phydm_dis_cck_trx(param_1,1);
            return 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 100);
        uVar4 = 0;
      }
    }
  }
  else {
    odm_write_1byte(param_1,0x522,*(undefined1 *)(param_1 + 0x63f0),param_1 + 0x6380,param_4);
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
        odm_write_4byte(param_1,0xc14,*(undefined4 *)(param_1 + 0x63e8));
        odm_write_4byte(param_1,0xc1c,*(undefined4 *)(param_1 + 0x63ec));
      }
      else {
        odm_set_bb_reg(param_1,0x838,2,0);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x1d58,0xff8,0);
    }
    phydm_dis_cck_trx(param_1,2);
    uVar4 = 1;
  }
  return uVar4;
}
