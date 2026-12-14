// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158880e、FUN_4158cae6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158cb9e
// 地址：0x4158cb9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158cb9e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((int)(param_2 - param_1) < 0x39) {
    FUN_4158880e();
    return;
  }
  iVar1 = (int)(param_2 - param_1) >> 3;
  iVar2 = param_1 + iVar1 * 4;
  uVar3 = param_2;
  FUN_4158cb9e(param_1,iVar2,0,param_4,param_1,param_2);
  FUN_4158cb9e(iVar2,param_2,0);
  FUN_4158cae6(param_1,iVar2,param_2,(iVar1 << 2) >> 2,(int)(param_2 - iVar2) >> 2,
               uVar3 & 0xffffff00);
  return;
}
