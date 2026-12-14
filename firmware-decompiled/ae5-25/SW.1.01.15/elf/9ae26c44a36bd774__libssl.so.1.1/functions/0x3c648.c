// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c648
// 地址：0x3c648
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c648(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & param_3) == 0) {
    return 0;
  }
  iVar1 = FUN_0003c198();
  if (iVar1 == 0) {
    return 0;
  }
  if (((int)(param_2 << 0x1a) < 0) && ((int)(param_3 << 0x18) < 0)) {
    uVar2 = (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 0xf) >> 3;
    if (param_4 < 0x304) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      return 0;
    }
  }
  return 1;
}
