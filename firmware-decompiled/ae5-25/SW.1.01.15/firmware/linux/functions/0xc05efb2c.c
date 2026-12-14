// 功能：看门狗字符设备写：从用户态读取一个字节，加锁确认设备可用后调用 watchdog_ping 触发喂狗。
// 名称：watchdog_write
// 地址：0xc05efb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint watchdog_write(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  byte extraout_r2;
  uint uVar2;
  uint uVar3;
  int extraout_r3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte in_Q;
  byte bVar7;
  uint in_cpsr;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uStack_18;

  uVar2 = param_3;
  if (param_3 != 0) {
    iVar5 = *(int *)(param_1 + 0x78);
    uVar2 = (uint)(byte)(((int)param_3 < 0) << 4 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(iVar5 + 0x88) = *(uint *)(iVar5 + 0x88) & 0xfffffffd;
    bVar7 = (in_cpsr >> 0x1b & 1) != 0;
    uVar3 = 0;
    uVar8 = in_cpsr & 0xffffff00;
    uStack_18 = param_4;
    do {
      uVar10 = __get_user_1(param_2 + uVar3,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1,uVar2
                           );
      iVar1 = (int)((ulonglong)uVar10 >> 0x20);
      uVar2 = (uint)extraout_r2;
      if ((int)uVar10 != 0) {
        return 0xfffffff2;
      }
      uVar9 = uVar8;
      if (uVar2 == 0x56) {
        iVar1 = (uint)(bVar7 | 0xc) << 0x1b;
        disableIRQinterrupts();
        uVar2 = *(uint *)(iVar5 + 0x88) | 2;
        *(uint *)(iVar5 + 0x88) = uVar2;
        uVar9 = uVar8 & 0xffffff00;
        bVar7 = (uVar8 >> 0x1b & 1) != 0;
      }
      uVar3 = extraout_r3 + 1;
      cVar6 = uVar3 <= param_3;
      uVar8 = uVar9;
    } while (param_3 != uVar3);
    iVar4 = iVar5 + 0x44;
    mutex_lock(iVar4,iVar1);
    if (*(int *)(iVar5 + 0x40) == 0) {
      mutex_unlock(iVar4);
      return 0xffffffed;
    }
    uVar2 = watchdog_ping();
    mutex_unlock(iVar4);
    uVar2 = uVar2 & (int)uVar2 >> 0x20;
    if (cVar6 == '\0') {
      uVar2 = param_3;
    }
  }
  return uVar2;
}
