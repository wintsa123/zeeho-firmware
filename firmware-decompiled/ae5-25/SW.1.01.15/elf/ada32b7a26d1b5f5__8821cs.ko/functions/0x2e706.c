// 功能：实现 rtw_action_public_decache：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) seq_ctrl=0x%x, rxseq=0x%x, to…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_action_public_decache
// 地址：0x2e706
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_action_public_decache(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar3 = *(byte *)(param_1 + 0x2a) & 0xf | *(short *)(param_1 + 0x28) << 4;
  cVar1 = *(char *)((int)*(ushort **)(param_1 + 0xac) + param_2 + 0x18);
  if ((((**(ushort **)(param_1 + 0xac) & 0x800) == 0) || (*(ushort *)(iVar4 + 0xf86) != uVar3)) ||
     (*(char *)(iVar4 + 0xf85) != cVar1)) {
    *(ushort *)(iVar4 + 0xf86) = uVar3;
    *(char *)(iVar4 + 0xf85) = cVar1;
    uVar2 = 1;
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: %s(%s) seq_ctrl=0x%x, rxseq=0x%x, token:%d\n",&_LC1,&_LC1,
           "rtw_action_public_decache",*(undefined4 *)(iVar4 + 0x46a4),uVar3,uVar3,cVar1);
    uVar2 = 0;
  }
  return uVar2;
}
