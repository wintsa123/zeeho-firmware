// 功能：实现 halbtcoutsrc_SetBtTRXMASK：设置、写入或发送数据；调用 FUN_000a652c、mutex_lock_interruptible、FUN_000a6744、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_SetBtTRXMASK
// 地址：0xa6b08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool halbtcoutsrc_SetBtTRXMASK(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  ushort local_1b;
  undefined1 local_19;

  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  cVar1 = *(char *)(iVar6 + 1);
  bVar4 = cVar1 - 0xc;
  bVar5 = cVar1 - 0x20;
  bVar9 = 4 < bVar5;
  bVar8 = bVar5 == 5;
  if (5 < bVar5) {
    bVar9 = 1 < bVar4;
    bVar8 = bVar4 == 2;
  }
  if (bVar9 && !bVar8) {
    bVar8 = true;
  }
  else {
    iVar2 = FUN_000a652c();
    if (iVar2 == 1) {
      local_19 = 0;
      if ((byte)(*(char *)(iVar6 + 1) - 0xcU) < 3) {
        local_1b = (ushort)(byte)param_2;
        uVar7 = 1;
      }
      else {
        local_1b = CONCAT11((byte)param_2,(char)(param_2 >> 7)) & 0x7fff;
        uVar7 = 2;
      }
      mutex_lock_interruptible(GLBtcBtMpOperLock);
      uVar3 = FUN_000a6744(param_1,0x29,0,&local_1b,uVar7);
      if (uVar3 == 1) {
        uVar3 = 1;
      }
      else {
        uVar3 = uVar3 & 0xffff | 0x2900;
      }
      mutex_unlock(GLBtcBtMpOperLock);
      bVar8 = uVar3 == 1;
    }
    else {
      bVar8 = false;
    }
  }
  return bVar8;
}
