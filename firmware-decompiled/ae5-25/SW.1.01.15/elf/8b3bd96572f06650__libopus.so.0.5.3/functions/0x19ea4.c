// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0、FUN_00019e18，操作全局量 DAT_00038584，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019ea4
// 地址：0x19ea4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00019ea4(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x1c);
  if (param_4 < 0x101) {
    iVar1 = (int)((ulonglong)(uVar3 >> (-LZCOUNT(-param_4 & param_4) + 0x1fU & 0xff)) *
                  (ulonglong)
                  (uint)(&DAT_00038584)[param_4 >> (-LZCOUNT(-param_4 & param_4) + 0x20U & 0xff)] >>
                 0x20);
    if (param_4 <= uVar3 - param_4 * iVar1) {
      iVar1 = iVar1 + 1;
    }
  }
  else {
    iVar1 = FUN_000369b0(uVar3,param_4);
  }
  if (param_2 == 0) {
    uVar2 = uVar3 - iVar1 * (param_4 - param_3);
    *(uint *)(param_1 + 0x1c) = uVar2;
  }
  else {
    uVar2 = iVar1 * (param_3 - param_2);
    *(uint *)(param_1 + 0x1c) = uVar2;
    *(uint *)(param_1 + 0x20) = (uVar3 + *(int *)(param_1 + 0x20)) - iVar1 * (param_4 - param_2);
  }
  if (uVar2 < 0x800001) {
    uVar3 = *(uint *)(param_1 + 0x20);
    do {
      if (uVar3 >> 0x17 == 0xff) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      else {
        FUN_00019e18(param_1);
        uVar3 = *(uint *)(param_1 + 0x20);
      }
      uVar3 = (uVar3 & 0x7fffff) << 8;
      *(uint *)(param_1 + 0x20) = uVar3;
      uVar2 = *(int *)(param_1 + 0x1c) * 0x100;
      *(uint *)(param_1 + 0x1c) = uVar2;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
    } while (uVar2 < 0x800001);
  }
  return;
}
