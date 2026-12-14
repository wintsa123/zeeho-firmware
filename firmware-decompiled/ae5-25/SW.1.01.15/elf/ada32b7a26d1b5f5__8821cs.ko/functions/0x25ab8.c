// 功能：实现 dump_wfd_ie：输出日志或调试信息；调用 rtw_get_wfd_ie、printk、seq_printf，使用字符串 "(exceed ie_len)"，根据条件分支处理，包含循环遍历。
// 名称：dump_wfd_ie
// 地址：0x25ab8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_wfd_ie(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int local_2c [2];

  iVar1 = rtw_get_wfd_ie(param_2,param_3,0,local_2c);
  if (((param_2 == iVar1) && (local_2c[0] != 0)) &&
     (puVar3 = (undefined1 *)(param_2 + 6), 8 < param_3)) {
    iVar1 = 6;
    do {
      uVar2 = (uint)CONCAT11(puVar3[1],puVar3[2]);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (param_3 < iVar1 + 3 + uVar2) {
            pcVar4 = "(exceed ie_len)";
          }
          else {
            pcVar4 = "";
          }
          printk("%s%sRTW: %s ID:%u, LEN:%u%s\n",&_LC2,&_LC2,"dump_wfd_ie",*puVar3,uVar2,pcVar4);
        }
      }
      else {
        if (param_3 < iVar1 + 3 + uVar2) {
          pcVar4 = "(exceed ie_len)";
        }
        else {
          pcVar4 = "";
        }
        seq_printf(param_1,"%s ID:%u, LEN:%u%s\n","dump_wfd_ie",*puVar3,uVar2,pcVar4);
      }
      puVar3 = puVar3 + uVar2 + 3;
      iVar1 = (int)puVar3 - param_2;
    } while (iVar1 + 3U <= param_3);
  }
  return;
}
