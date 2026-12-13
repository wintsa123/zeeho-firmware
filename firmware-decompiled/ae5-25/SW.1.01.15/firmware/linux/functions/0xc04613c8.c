// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：filemap_check_errors
// 地址：0xc04613c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 filemap_check_errors(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  if (*(int *)(param_1 + 0x30) << 0x1e < 0) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffd;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
    param_2 = uVar2 << 0x1e;
    if (param_2 < 0) {
      uVar1 = 0xffffffe4;
      goto LAB_c04613e8;
    }
  }
  uVar1 = 0;
LAB_c04613e8:
  uVar2 = *(uint *)(param_1 + 0x30);
  iVar3 = uVar2 << 0x1f;
  if (-1 < iVar3) {
    return CONCAT44(param_2,uVar1);
  }
  disableIRQinterrupts();
  uVar4 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar4 & 0xfffffffe;
  if ((uVar4 & 1) != 0) {
    uVar1 = 0xfffffffb;
  }
  return CONCAT44((uint)(byte)((iVar3 == 0) << 3 | 0x10U | ((uVar2 & 2) != 0) << 2 | in_OV << 1 |
                              in_Q) << 0x1b,uVar1);
}
