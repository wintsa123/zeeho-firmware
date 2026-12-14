// 功能：实现 _sd_write：设置、写入或发送数据；调用 ATOMIC_READ、sdio_writeb、printk、sdio_memcpy_toio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x val=…"，根据条件分支处理，包含循环遍历。
// 名称：_sd_write
// 地址：0x6daee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _sd_write(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int local_24 [2];

  local_24[0] = -1;
  iVar2 = param_1[1];
  iVar1 = ATOMIC_READ(*(int *)(*param_1 + 0x14) + 4);
  if (iVar1 != 1) {
    uVar5 = *(undefined4 *)(iVar2 + 0xd04);
    if (param_3 - 1U < 2) {
      puVar3 = param_4;
      do {
        puVar4 = puVar3 + 1;
        sdio_writeb(uVar5,*puVar3,puVar4 + ((param_2 + -1) - (int)param_4),local_24);
        if (local_24[0] != 0) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x val=0x%02x\n",&_LC0,&_LC0,"_sd_write",
                   local_24[0],param_2,*puVar3);
          }
          break;
        }
        puVar3 = puVar4;
      } while (puVar4 != param_4 + param_3);
    }
    else {
      local_24[0] = sdio_memcpy_toio(uVar5,param_2,param_4,param_3);
      if ((local_24[0] != 0) && (1 < rtw_drv_log_level)) {
        printk("%s%sRTW: ERROR %s: FAIL(%d)! ADDR=%#x Size=%d(%d)\n",&_LC0,&_LC0,"_sd_write",
               local_24[0],param_2,param_3,param_3);
      }
    }
  }
  return local_24[0];
}
