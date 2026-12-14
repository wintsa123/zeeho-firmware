// 功能：实现 mmc_init_erase：清理、释放相关资源或注销对象；调用 LZCOUNT、__aeabi_uidivmod，根据条件分支处理，读写参数对象字段。
// 名称：mmc_init_erase
// 地址：0x11da8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_init_erase(int param_1)

{
  int extraout_r1;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x154);
  if (uVar4 == 0) {
    *(undefined4 *)(param_1 + 0x158) = 0;
    if ((*(int *)(param_1 + 0x148) != 1) || (uVar2 = *(uint *)(param_1 + 700), uVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x15c) = 0;
      return;
    }
  }
  else {
    if ((uVar4 - 1 & uVar4) == 0) {
      iVar1 = *(int *)(param_1 + 0x148);
      *(int *)(param_1 + 0x158) = 0x1f - LZCOUNT(-uVar4 & uVar4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    if ((iVar1 != 1) || (uVar2 = *(uint *)(param_1 + 700), uVar2 == 0)) {
      uVar3 = *(int *)(param_1 + 0x210) << (*(int *)(param_1 + 0x208) - 9U & 0xff);
      uVar2 = uVar3 >> 0xb;
      if (uVar3 < 0x40000) {
        uVar2 = 0x400;
        *(undefined4 *)(param_1 + 0x15c) = 0x400;
      }
      else if (uVar2 < 0x200) {
        uVar2 = 0x800;
        *(undefined4 *)(param_1 + 0x15c) = 0x800;
      }
      else {
        if (uVar2 < 0x400) {
          uVar2 = 0x1000;
        }
        else {
          uVar2 = 0x2000;
        }
        *(uint *)(param_1 + 0x15c) = uVar2;
      }
      if (uVar4 <= uVar2) {
        __aeabi_uidivmod(uVar2,uVar4);
        if (extraout_r1 == 0) {
          return;
        }
        uVar4 = (uVar4 + uVar2) - extraout_r1;
      }
      *(uint *)(param_1 + 0x15c) = uVar4;
      return;
    }
  }
  *(uint *)(param_1 + 0x15c) = uVar2;
  *(int *)(param_1 + 0x158) = 0x1f - LZCOUNT(-uVar2 & uVar2);
  return;
}
