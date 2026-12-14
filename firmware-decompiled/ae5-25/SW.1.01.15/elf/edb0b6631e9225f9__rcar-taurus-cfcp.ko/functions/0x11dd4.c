// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __memzero、memcpy、printk、FUN_00011ce8，使用字符串 "cfcp_parse_prop_data"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011dd4
// 地址：0x11dd4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void FUN_00011dd4(short *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_428 [1028];

  __memzero(auStack_428,0x400);
  if (param_2 != 2) {
    iVar5 = (int)*param_1;
    uVar1 = iVar5 + 2;
    if (param_2 < uVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      do {
        __n = iVar5 - 8;
        uVar3 = *(undefined4 *)((int)param_1 + uVar2 + 2);
        uVar4 = *(undefined4 *)((int)param_1 + uVar2 + 6);
        memcpy(auStack_428,(void *)((int)param_1 + uVar2 + 10),__n);
        if (g_recv_check_log_status != 0) {
          printk(&_LC1,"cfcp_parse_prop_data",0x126,iVar5,uVar3,uVar4);
        }
        FUN_00011ce8(uVar3,uVar4,auStack_428,__n);
        uVar2 = __n + uVar2 + 10;
        if (param_2 - 2 <= uVar2) {
          return;
        }
        iVar5 = (int)*(short *)((int)param_1 + uVar2);
      } while (iVar5 + uVar2 + 2 <= param_2);
      uVar1 = iVar5 + 2;
    }
    printk(&_LC0,"cfcp_parse_prop_data",0x117,param_2,uVar2,uVar1);
  }
  return;
}
