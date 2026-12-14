// 功能：实现 rtw_dev_get_feature_set_matrix：查询、读取或获取所需数据；调用 dbg_rtw_malloc、printk、s、rtw_dev_get_feature_set，使用字符串 "rtw_dev_get_feature_set_matrix"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dev_get_feature_set_matrix
// 地址：0x84b58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint * rtw_dev_get_feature_set_matrix(undefined4 param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint uVar2;

  *param_2 = 0;
  puVar1 = (uint *)dbg_rtw_malloc(0xc,1,"rtw_dev_get_feature_set_matrix",0x12a);
  if (puVar1 == (uint *)0x0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) failed to allocate %d bytes\n",&_LC0,&_LC0,
             "rtw_dev_get_feature_set_matrix",param_1,0xc);
    }
  }
  else {
    uVar2 = rtw_dev_get_feature_set(param_1);
    *puVar1 = uVar2 & 0x4fe7;
    puVar1[1] = uVar2 & 0x418b;
    puVar1[2] = uVar2 & 0x71c3;
    *param_2 = 3;
  }
  return puVar1;
}
