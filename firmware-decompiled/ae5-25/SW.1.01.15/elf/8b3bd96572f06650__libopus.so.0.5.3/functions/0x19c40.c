// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0，操作全局量 DAT_00038584，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019c40
// 地址：0x19c40
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00019c40(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  if (param_2 < 0x101) {
    lVar1 = (ulonglong)(*(uint *)(param_1 + 0x1c) >> (-LZCOUNT(-param_2 & param_2) + 0x1fU & 0xff))
            * (ulonglong)
              (uint)(&DAT_00038584)[param_2 >> (-LZCOUNT(-param_2 & param_2) + 0x20U & 0xff)];
    iVar2 = (int)((ulonglong)lVar1 >> 0x20);
    if (param_2 <= *(uint *)(param_1 + 0x1c) - param_2 * iVar2) {
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar2 = FUN_000369b0();
    lVar1 = CONCAT44(extraout_r3,extraout_r2);
  }
  *(int *)(param_1 + 0x24) = iVar2;
  iVar2 = FUN_000369b0(*(undefined4 *)(param_1 + 0x20),iVar2,(int)lVar1,
                       (int)((ulonglong)lVar1 >> 0x20),param_4);
  iVar3 = (param_2 - 1) - iVar2;
  if (param_2 < iVar2 + 1U) {
    iVar3 = 0;
  }
  return iVar3;
}
