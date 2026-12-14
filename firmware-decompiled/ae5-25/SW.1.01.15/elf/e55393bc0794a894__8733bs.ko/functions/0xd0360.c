// 功能：实现 phydm_iot_patch_id_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [IOT] 0x%x = %d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_iot_patch_id_update
// 地址：0xd0360
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_iot_patch_id_update(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [IOT] 0x%x = %d\n",&_LC0,&_LC0,param_2,param_3);
  }
  uVar1 = (undefined1)param_3;
  if (param_2 == 0x100f0401) {
    *(undefined1 *)(param_1 + 0x162a) = uVar1;
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] [IOT] patch_id_100f0401 = %d\n",&_LC0,&_LC0,param_3);
    return;
  }
  if (param_2 < 0x100f0402) {
    if (param_2 == 0x11f0500) {
      *(undefined1 *)(param_1 + 0x162e) = uVar1;
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [IOT] patch_id_011f0500 = %d\n",&_LC0,&_LC0,param_3);
      return;
    }
    if (param_2 == 0x21f0800) {
      *(undefined1 *)(param_1 + 0x162d) = uVar1;
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [IOT] patch_id_021f0800 = %d\n",&_LC0,&_LC0,param_3);
      return;
    }
  }
  else {
    if (param_2 == 0x10120200) {
      *(undefined1 *)(param_1 + 0x162b) = uVar1;
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [IOT] patch_id_10120200 = %d\n",&_LC0,&_LC0,param_3);
      return;
    }
    if (param_2 == 0x40010700) {
      *(undefined1 *)(param_1 + 0x162c) = uVar1;
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [PHYDM] [IOT] patch_id_40010700 = %d\n",&_LC0,&_LC0,param_3);
      return;
    }
  }
  printk("[%s] warning!\n","phydm_iot_patch_id_update");
  return;
}
