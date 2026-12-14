// 功能：实现 _check_fwiqk_done_8733b：检查条件或比较数据并返回判断结果；调用 odm_read_1byte、halrf_delay_10us、odm_write_1byte、printk，使用字符串 "%s%sRTW: [RF] [IQK]counter = %d "，根据条件分支处理，包含循环遍历。
// 名称：_check_fwiqk_done_8733b
// 地址：0x104870
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _check_fwiqk_done_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  for (uVar2 = 0; iVar1 = odm_read_1byte(param_1,0x2d9c), uVar2 < 0x12d && iVar1 != 0xaa;
      uVar2 = uVar2 + 1) {
    halrf_delay_10us(100);
  }
  odm_write_1byte(param_1,0x1b10,0,1,param_4);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]counter = %d\n",&_LC7,&_LC7,uVar2);
  }
  return;
}
