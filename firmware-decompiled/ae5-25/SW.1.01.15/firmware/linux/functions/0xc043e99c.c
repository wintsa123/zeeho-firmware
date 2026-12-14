// 功能：校验 IRQ 号不超过 255 并定位 irq_desc，按锁定标志处理 bus_lock/中断状态，记录 flags 后返回描述符供持锁访问
// 名称：__irq_get_desc_lock
// 地址：0xc043e99c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __irq_get_desc_lock(uint param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte in_Q;

  cVar5 = SBORROW4(param_1,0xff);
  if (0xff < param_1) {
    return (undefined4 *)0x0;
  }
  if (&DAT_c080c644 + param_1 * 0x23 != (undefined4 *)0x0) {
    cVar3 = (param_4 & 2) != 0;
    cVar4 = param_4 << 0x1f == 0;
    if ((int)(param_4 << 0x1f) < 0) {
      if ((param_4 & 2) == 0) {
        cVar3 = ((&DAT_c080c680)[param_1 * 0x23] & 0x40000) != 0;
        iVar1 = (&DAT_c080c680)[param_1 * 0x23] << 0xe;
        cVar4 = iVar1 == 0;
        if (iVar1 < 0) {
          return (undefined4 *)0x0;
        }
      }
      else {
        cVar4 = false;
        if (((&DAT_c080c680)[param_1 * 0x23] & 0x20000) == 0) {
          return (undefined4 *)0x0;
        }
      }
    }
    cVar2 = '\0';
    if ((param_3 != 0) && (*(code **)((&DAT_c080c664)[param_1 * 0x23] + 0x3c) != (code *)0x0)) {
      (**(code **)((&DAT_c080c664)[param_1 * 0x23] + 0x3c))(&UNK_c080c654 + param_1 * 0x8c);
    }
    disableIRQinterrupts();
    *param_2 = (uint)(byte)(cVar2 << 4 | cVar4 << 3 | cVar3 << 2 | cVar5 << 1 | in_Q) << 0x1b;
  }
  return &DAT_c080c644 + param_1 * 0x23;
}
