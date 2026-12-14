// 功能：实现 phydm_nhm_mntr_set：设置、写入或发送数据；调用 printk、phydm_nhm_racing_ctrl、phydm_nhm_set，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_mntr_set
// 地址：0xe348c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_nhm_mntr_set(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_nhm_mntr_set");
  }
  uVar1 = 0;
  if (*(short *)(param_2 + 5) != 0) {
    if ((uint)param_2[4] < 5) {
      iVar2 = phydm_nhm_racing_ctrl(param_1);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        if (*(ushort *)(param_2 + 5) < 0x106) {
          sVar3 = *(ushort *)(param_2 + 5) * 0xfa;
        }
        else {
          sVar3 = -2;
        }
        phydm_nhm_set(param_1,*param_2,param_2[1],param_2[2],param_2[3],sVar3,
                      *(undefined1 *)((int)param_2 + 0x16),*(undefined1 *)((int)param_2 + 0x17));
        uVar1 = 1;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
      uVar1 = 0;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: [PHYDM] Wrong LV=%d\n",&_LC3,&_LC3,param_2[4]);
      uVar1 = 0;
    }
  }
  return uVar1;
}
