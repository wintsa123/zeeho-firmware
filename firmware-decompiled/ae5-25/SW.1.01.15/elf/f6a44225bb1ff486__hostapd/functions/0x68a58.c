// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033dac、FUN_00033cfc、FUN_0006854e、FUN_00068768、FUN_000688d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00068a58
// 地址：0x68a58
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00068a58(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  FUN_00033dac(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar1 = FUN_00033cfc(*(int *)(param_2 + 4) + 3);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 != 0) {
    FUN_0006854e(iVar1,*(int *)(param_2 + 4) + -1);
    FUN_00068768(*(undefined4 *)(param_1 + 0x40),*(int *)(param_2 + 8) + 1,
                 *(int *)(param_2 + 4) + -1);
    iVar1 = FUN_000688d4(param_1);
    if ((iVar1 != 1) ||
       (uVar2 = *(byte *)(param_1 + 0x48) & 2, (*(byte *)(param_1 + 0x48) & 2) != 0)) {
      return 0;
    }
    iVar1 = FUN_00032390(*(undefined4 *)(param_1 + 0x24),1,0x68c01,param_1,uVar2);
    if (-1 < iVar1) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
      return uVar2;
    }
  }
  return 0xffffffff;
}
