// 功能：实现 halbtcoutsrc_WaitLIndirectReg_Ready：执行同步、等待或加解锁操作；调用 halbtcoutsrc_Read1Byte、rtw_mdelay_os，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：halbtcoutsrc_WaitLIndirectReg_Ready
// 地址：0xaadfa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int halbtcoutsrc_WaitLIndirectReg_Ready(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = 0;
  if (*(char *)(*(int *)(param_1 + 0x2f0) + 0x1e) != '\0') {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2f0) + 0x20);
    if (cVar1 == '\0') {
      uVar4 = 0x1703;
    }
    else {
      if (cVar1 != '\x01') {
        return 0;
      }
      uVar4 = 0x7c3;
    }
    iVar3 = 0;
    do {
      uVar2 = halbtcoutsrc_Read1Byte(param_1,uVar4);
      if ((uVar2 & 0x20) != 0) {
        return iVar3;
      }
      rtw_mdelay_os(10);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
  }
  return iVar3;
}
