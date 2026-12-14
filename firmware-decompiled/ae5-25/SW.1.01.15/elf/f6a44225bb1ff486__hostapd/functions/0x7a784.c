// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035aa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a784
// 地址：0x7a784
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007a784(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x520);
  if (uVar3 != 0) {
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x40;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar2 = uVar2 | 0x20;
    }
    iVar1 = FUN_00035aa8(param_2,9,uVar2);
    param_2 = param_2 + iVar1;
  }
  return param_2;
}
