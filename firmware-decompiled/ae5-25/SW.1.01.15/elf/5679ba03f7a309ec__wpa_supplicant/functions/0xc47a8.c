// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4770，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c47a8
// 地址：0xc47a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c47a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;

  if (param_1 - 0x172fU < 0x49d) {
    if (param_1 == 0x172f) {
      uVar2 = 1;
    }
    else {
      lVar1 = (longlong)(param_1 + -0x173e) * 0x66666667;
      uVar2 = FUN_000c4770((param_1 + -0x173e) / 5 & 0xff,param_1 - 0x172fU,(int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20),param_4);
      uVar2 = ~uVar2 >> 0x1f;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
