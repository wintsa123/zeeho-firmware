// 功能：实现 OnAction_back：处理相关业务逻辑；调用 printk、_rtw_memcmp、rtw_get_stainfo、s、x，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：OnAction_back
// 地址：0x2bb30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_back(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_2 + 0xb0);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"OnAction_back");
  }
  iVar4 = _rtw_memcmp(param_1 + 0x4760,iVar5 + 4,6);
  if ((iVar4 != 0) &&
     (((*(uint *)(param_1 + 0xa14) & 3) == 3 || ((*(uint *)(param_1 + 0xa14) & 0x4000) != 0)))) {
    iVar4 = rtw_get_stainfo(param_1 + 0x1360,iVar5 + 10);
    if ((iVar4 != 0) &&
       ((*(char *)(iVar5 + 0x18) == '\x03' && (*(char *)(param_1 + 0xacc) != '\0')))) {
      cVar2 = *(char *)(iVar5 + 0x19);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, action=%d\n",&_LC1,&_LC1,"OnAction_back",cVar2);
      }
      if (cVar2 == '\x01') {
        uVar6 = (*(byte *)(iVar5 + 0x1d) & 0x1f) >> 2;
        if (*(short *)(iVar5 + 0x1b) == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: agg_enable for TID=%d\n",&_LC1,&_LC1,uVar6);
          }
          bVar1 = (byte)(1 << uVar6);
          *(byte *)(iVar4 + 0xb70) = *(byte *)(iVar4 + 0xb70) | bVar1;
          *(byte *)(iVar4 + 0xb71) = *(byte *)(iVar4 + 0xb71) & ~bVar1;
          if (*(char *)(param_1 + 0x2e69) == '\0') {
            *(undefined1 *)(iVar4 + 0xb62) = 0;
          }
          else if (*(char *)(param_1 + 0x2e69) == '\x01') {
            *(undefined1 *)(iVar4 + 0xb62) = 1;
          }
          else if ((*(byte *)(iVar5 + 0x1d) & 1) != 0) {
            *(undefined1 *)(iVar4 + 0xb62) = 1;
          }
        }
        else {
          *(byte *)(iVar4 + 0xb70) = *(byte *)(iVar4 + 0xb70) & ~(byte)(1 << uVar6);
        }
        if ((*(uint *)(iVar4 + 0x220) & 0x400) != 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s alive check - rx ADDBA response\n",&_LC1,&_LC1,"OnAction_back");
          }
          *(byte *)(iVar4 + 0xb70) = *(byte *)(iVar4 + 0xb70) & ~(byte)(1 << uVar6);
          *(undefined4 *)(iVar4 + 0xba8) = *(undefined4 *)(param_1 + 0x14ac);
          *(uint *)(iVar4 + 0x220) = *(uint *)(iVar4 + 0x220) ^ 0x400;
        }
      }
      else if (cVar2 == '\x02') {
        bVar1 = *(byte *)(iVar5 + 0x1b);
        if ((bVar1 & 8) == 0) {
          *(byte *)(iVar4 + 0xb70) = *(byte *)(iVar4 + 0xb70) & ~(byte)(1 << (uint)(bVar1 >> 4));
          *(byte *)(iVar4 + 0xb71) =
               *(byte *)(iVar4 + 0xb71) & ~(byte)(1 << (uint)(*(byte *)(iVar5 + 0x1b) >> 4));
          uVar3 = *(undefined2 *)(iVar5 + 0x1c);
        }
        else {
          iVar4 = (uint)(bVar1 >> 4) * 0x3c + iVar4;
          *(undefined1 *)(iVar4 + 0x745) = 0;
          *(undefined1 *)(iVar4 + 0x74b) = 0xff;
          uVar3 = 0;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(): DELBA: %x(%x)\n",&_LC1,&_LC1,"OnAction_back",
                 *(undefined1 *)(param_1 + 0xad3),uVar3);
        }
      }
      else if (cVar2 == '\0') {
        _rtw_memcpy(param_1 + 0xaef,iVar5 + 0x1a,7);
        process_addba_req(param_1,param_1 + 0xaef,iVar5 + 10);
      }
    }
  }
  return 1;
}
