// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000c49d0
// 地址：0xc49d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c49d0(byte *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = 0;
  if (param_1 != (byte *)0x0) {
    if ((param_2 == 0) || (uVar4 = (*param_1 & 0xf) + 1, param_1 + param_2 < param_1 + uVar4)) {
      uVar1 = 0;
    }
    else {
      uVar5 = 0;
      uVar2 = 0;
      if (3 < uVar4) {
        uVar4 = 4;
      }
      do {
        uVar3 = uVar2 + 1;
        uVar5 = uVar5 | (uint)param_1[uVar2] << ((uVar2 & 0x1f) << 3);
        uVar2 = uVar3;
      } while (uVar4 != uVar3);
      if ((1 << (param_3 & 0xff) & uVar5) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
