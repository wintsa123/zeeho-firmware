// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47a8、FUN_000ec26c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c47fa
// 地址：0xc47fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c47fa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;

  iVar1 = FUN_000c47a8();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((param_1 == 0x172f) || (((param_1 + -0x173e) / 5 & 3U) != 1)) {
      uVar2 = 0;
    }
    else {
      FUN_000ec26c(param_1 + -0x1707,0x50);
      iVar1 = extraout_r1;
      if (extraout_r1 == 0) {
        iVar1 = (param_1 + -0x1707) / 0x50;
      }
      if (iVar1 - 1U < 0xf) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
