// 功能：实现 rtw_store_to_file：设置、写入或发送数据；调用 printk、filp_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、__vfs_write，使用字符串 "%s%sRTW: %s NULL pointer "，根据条件分支处理，包含循环遍历。
// 名称：rtw_store_to_file
// 地址：0x67d0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_store_to_file(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_28;
  uint local_24;

  if (param_1 == 0 || param_2 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar1 = 0xffffffea;
    }
    else {
      printk("%s%sRTW: %s NULL pointer\n",&_LC0,&_LC0,"storeToFile");
      uVar1 = 0xffffffea;
    }
  }
  else {
    uVar1 = filp_open(param_1,0x41,0x1b6);
    if ((uVar1 < 0xfffff001) || (uVar1 == 0)) {
      if (3 < rtw_drv_log_level) {
        local_28 = param_1;
        local_24 = uVar1;
        printk("%s%sRTW: %s openFile path:%s fp=%p\n",&_LC0,&_LC0,"storeToFile");
      }
      uVar4 = *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8);
      *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = 0;
      DataSynchronizationBarrier(7);
      InstructionSynchronizationBarrier(0xf);
      if ((*(uint *)(uVar1 + 0x20) & 0x40000) == 0) {
        uVar3 = 0xffffffff;
      }
      else if (param_3 < 1) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        do {
          uVar2 = __vfs_write(uVar1,param_2 + uVar3,param_3 - uVar3,uVar1 + 0x30);
          if ((int)uVar2 < 1) {
            if (uVar2 != 0) {
              uVar3 = uVar2;
            }
            break;
          }
          uVar3 = uVar3 + uVar2;
        } while ((int)uVar3 < param_3);
      }
      *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = uVar4;
      DataSynchronizationBarrier(7);
      InstructionSynchronizationBarrier(0xf);
      filp_close(uVar1,0);
      uVar1 = uVar3;
      if (3 < rtw_drv_log_level) {
        local_28 = uVar3;
        printk("%s%sRTW: %s writeFile, ret:%d\n",&_LC0,&_LC0,"storeToFile");
      }
    }
    else if (3 < rtw_drv_log_level) {
      local_28 = param_1;
      local_24 = uVar1;
      printk("%s%sRTW: %s openFile path:%s Fail, ret:%d\n",&_LC0,&_LC0,"storeToFile");
    }
  }
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
