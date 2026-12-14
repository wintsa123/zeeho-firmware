// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202d678、FUN_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201f5c4
// 地址：0x4201f5c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201f5c4(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_4202d4dc();
  if (iVar2 != 0) {
    uVar1 = -*param_2;
    uVar3 = *param_2 & 7;
    if (-1 < (int)uVar1) {
      uVar3 = -(uVar1 & 7);
    }
    *(uint *)(param_1 + 0x10) = uVar3;
    iVar2 = FUN_4202d678(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    FUN_4202d520(param_1);
  }
  return 0;
}
