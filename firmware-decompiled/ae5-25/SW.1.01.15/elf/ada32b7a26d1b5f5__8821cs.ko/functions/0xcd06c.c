// 功能：实现 phydm_fw_trace_en_h2c：输出日志或调试信息；调用 printk、odm_fill_h2c_cmd，使用字符串 "%s%sRTW: [PHYDM] [H2C] FW_debug_en: (( %d )),…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fw_trace_en_h2c
// 地址：0xcd06c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_trace_en_h2c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_1d;
  undefined1 local_19;

  local_19 = 0;
  local_1f = (undefined1)param_2;
  local_1e = (undefined1)param_4;
  if ((*(uint *)(param_1 + 0x50) & 0x33cf0a0) == 0) {
    local_1d = param_5 & 0xff;
    uVar1 = 3;
  }
  else {
    local_1d = CONCAT13(local_1e,(int3)((uint)param_3 >> 8));
    uVar1 = 7;
    local_1e = (char)param_3;
    local_19 = (char)param_5;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [H2C] FW_debug_en: (( %d )), mode: (( %d )), macid: (( %d ))\n",&_LC0,
           &_LC0,param_2,param_4,param_5);
  }
  odm_fill_h2c_cmd(param_1,0x49,uVar1,&local_1f);
  return;
}
