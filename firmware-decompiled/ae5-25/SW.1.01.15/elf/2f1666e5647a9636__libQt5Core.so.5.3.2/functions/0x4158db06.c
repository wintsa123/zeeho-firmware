// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158da94、FUN_4158c520，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158db06
// 地址：0x4158db06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158db06(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((int)(param_2 - param_1) < 0x71) {
    FUN_4158da94(param_1,param_2,0);
    return;
  }
  iVar1 = (int)(param_2 - param_1) >> 4;
  iVar2 = param_1 + iVar1 * 8;
  uVar3 = param_2;
  FUN_4158db06(param_1,iVar2,0,param_4,param_1,param_2);
  FUN_4158db06(iVar2,param_2,0);
  FUN_4158c520(param_1,iVar2,param_2,(iVar1 << 3) >> 3,(int)(param_2 - iVar2) >> 3,
               uVar3 & 0xffffff00);
  return;
}
