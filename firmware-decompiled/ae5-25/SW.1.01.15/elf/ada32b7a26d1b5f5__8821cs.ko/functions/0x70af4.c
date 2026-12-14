// 功能：实现 rtw_set_pid：设置、写入或发送数据；调用 ATOMIC_READ、printk，使用字符串 "%s%sRTW: %s set pid[%d]=%d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_pid
// 地址：0x70af4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_pid(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x480);
  iVar1 = ATOMIC_READ(*(int *)(iVar5 + 0x14) + 8);
  if (iVar1 == 1 || param_3 == (uint *)0x0) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar4 = *param_3;
    if (uVar4 < 3) {
      uVar2 = param_3[1];
      *(uint *)(iVar5 + uVar4 * 4 + 4) = uVar2;
      if (rtw_drv_log_level < 4) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: %s set pid[%d]=%d\n",&_LC2,&_LC2,"rtw_set_pid",uVar4,uVar2);
        uVar3 = 0;
      }
    }
    else if (rtw_drv_log_level < 4) {
      uVar3 = 0;
    }
    else {
      printk("%s%sRTW: %s selector %d error\n",&_LC2,&_LC2,"rtw_set_pid",uVar4);
      uVar3 = 0;
    }
  }
  return uVar3;
}
