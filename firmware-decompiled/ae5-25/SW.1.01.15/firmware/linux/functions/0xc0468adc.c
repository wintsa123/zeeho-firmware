// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：bdi_set_max_ratio
// 地址：0xc0468adc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bdi_set_max_ratio(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [128];

  if (param_2 < 0x65) {
    iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
    *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) = iVar1;
    if (param_2 < *(uint *)(param_1 + 0x1c)) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = 0;
      *(uint *)(param_1 + 0x20) = param_2;
      iVar1 = param_2 * -0x51eb8400;
      *(uint *)(param_1 + 0x24) = (param_2 * 0x400) / 100;
    }
    __local_bh_enable_ip(0xc0468b00,0x200,iVar1);
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
