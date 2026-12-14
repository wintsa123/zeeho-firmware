// 功能：实现 _sd_read：查询、读取或获取所需数据；调用 ATOMIC_READ、sdio_readb、printk、sdio_memcpy_fromio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x "，根据条件分支处理，包含循环遍历。
// 名称：_sd_read
// 地址：0x6d990
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _sd_read(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_1c;

  local_1c = -1;
  iVar3 = *param_1;
  iVar6 = param_1[1];
  iVar2 = ATOMIC_READ(*(int *)(iVar3 + 0x14) + 4);
  if (iVar2 != 1) {
    uVar7 = *(undefined4 *)(iVar6 + 0xd04);
    if (param_3 - 1U < 2) {
      puVar4 = param_4;
      do {
        uVar1 = sdio_readb(uVar7,puVar4 + (param_2 - (int)param_4),&local_1c);
        puVar5 = puVar4 + 1;
        *puVar4 = uVar1;
        if (local_1c != 0) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x\n",&_LC0,&_LC0,"_sd_read",local_1c,
                   param_2);
          }
          break;
        }
        puVar4 = puVar5;
      } while (param_4 + param_3 != puVar5);
    }
    else {
      local_1c = sdio_memcpy_fromio(uVar7,param_4,param_2,param_3);
      if (local_1c != 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: FAIL(%d)! ADDR=%#x Size=%d\n",&_LC0,&_LC0,"_sd_read",local_1c,
                 param_2,param_3);
        }
        if ((local_1c == -0x7b || local_1c == -0x13) || (local_1c + 0x6eU & 0xfffffffd) == 0) {
          ATOMIC_SET(*(int *)(iVar3 + 0x14) + 4,1);
        }
      }
    }
  }
  return local_1c;
}
