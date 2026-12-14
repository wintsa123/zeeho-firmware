// 功能：实现 dump_wps_ie：输出日志或调试信息；调用 rtw_get_wps_ie、printk、seq_printf，使用字符串 "(exceed ie_len)"，根据条件分支处理，包含循环遍历。
// 名称：dump_wps_ie
// 地址：0x25064
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_wps_ie(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  int local_2c [2];

  iVar1 = rtw_get_wps_ie(param_2,param_3,0,local_2c);
  if (((param_2 == iVar1) && (local_2c[0] != 0)) &&
     (puVar4 = (undefined1 *)(param_2 + 6), 9 < param_3)) {
    iVar1 = 6;
    do {
      uVar3 = (uint)CONCAT11(puVar4[2],puVar4[3]);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          pcVar2 = "(exceed ie_len)";
          if (iVar1 + 4 + uVar3 <= param_3) {
            pcVar2 = "";
          }
          printk("%s%sRTW: %s ID:0x%04x, LEN:%u%s\n",&_LC2,&_LC2,"dump_wps_ie",
                 CONCAT11(*puVar4,puVar4[1]),uVar3,pcVar2);
        }
      }
      else {
        pcVar2 = "(exceed ie_len)";
        if (iVar1 + 4 + uVar3 <= param_3) {
          pcVar2 = "";
        }
        seq_printf(param_1,"%s ID:0x%04x, LEN:%u%s\n","dump_wps_ie",CONCAT11(*puVar4,puVar4[1]),
                   uVar3,pcVar2);
      }
      puVar4 = puVar4 + uVar3 + 4;
      iVar1 = (int)puVar4 - param_2;
    } while (iVar1 + 4U <= param_3);
  }
  return;
}
