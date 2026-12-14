// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a7cc、FUN_0008a688，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092770
// 地址：0x92770
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00092770(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar2 = param_4 - 1;
  FUN_0008a7cc(param_1,param_2,param_4,*param_3,param_4);
  if (0 < (int)uVar2) {
    uVar3 = uVar2 - (param_4 + 1 & 0xfffffffc);
    uVar4 = uVar2 & 3;
    do {
      FUN_0008a688(param_1 + 4,param_2,uVar2,param_3[1]);
      if (uVar2 == uVar3) {
        return;
      }
      FUN_0008a688(param_1 + 8,param_2,uVar2 - 1,param_3[2]);
      iVar1 = param_1 + 0xc;
      param_1 = param_1 + 0x10;
      if (uVar2 == (param_4 & 3) - 1) {
        return;
      }
      FUN_0008a688(iVar1,param_2,uVar2 - 2,param_3[3]);
      bVar5 = uVar2 == uVar4;
      iVar1 = uVar2 - 3;
      uVar2 = uVar2 - 4;
      if (bVar5) {
        return;
      }
      param_3 = param_3 + 4;
      FUN_0008a688(param_1,param_2,iVar1,*param_3);
    } while ((param_4 - 5) - (param_4 - 2 & 0xfffffffc) != uVar2);
  }
  return;
}
