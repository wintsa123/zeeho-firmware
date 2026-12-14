// 功能：实现 halrf_psd_log2base：输出日志或调试信息；调用 memcpy、__aeabi_uidiv，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：halrf_psd_log2base
// 地址：0xea000
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int halrf_psd_log2base(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int aiStack_64 [22];

  memcpy(aiStack_64,&_LANCHOR0,0x54);
  iVar2 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar2 = 2;
      uVar1 = 1;
    }
    else {
      uVar1 = param_1;
      iVar2 = 0;
      do {
        iVar3 = iVar2;
        uVar1 = uVar1 >> 1;
        iVar2 = iVar3 + 1;
      } while (uVar1 != 1);
      uVar1 = iVar3 + 2;
      iVar2 = 1;
      if (uVar1 != 0) {
        uVar4 = 1;
        iVar2 = 1;
        do {
          iVar2 = iVar2 << 1;
          uVar4 = uVar4 + 1 & 0xff;
        } while (uVar4 <= uVar1);
      }
    }
    uVar4 = __aeabi_uidiv(param_1 * 100,iVar2);
    if (uVar4 < 0x69) {
      uVar4 = uVar4 / 5;
    }
    else {
      uVar4 = 0x14;
    }
    iVar2 = uVar1 * 100 - aiStack_64[uVar4];
  }
  return iVar2;
}
