// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7bc0、FUN_415d7da2、FUN_414e76c0、FUN_415d7e98、FUN_415d3216，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d324e
// 地址：0x415d324e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d324e(int param_1,byte *param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = param_2 + -1;
  while( true ) {
    pbVar3 = pbVar4 + (1 - (int)param_2);
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 == 0) break;
    uVar1 = FUN_415d7bc0(param_1);
    if (*pbVar4 != uVar1) {
      if (uVar1 != 0) {
        FUN_415d7da2(param_1,uVar1);
      }
      pbVar3 = pbVar3 + (int)param_2;
      while (pbVar3 != param_2) {
        pbVar3 = pbVar3 + -1;
        FUN_415d7da2(param_1,*pbVar3);
      }
      return 0;
    }
  }
  pbVar4 = param_2 + (int)pbVar3;
  for (; param_2 != pbVar4; param_2 = param_2 + 1) {
    FUN_414e76c0(param_1 + 0x198,*param_2);
  }
  if ((param_4 != 0) &&
     ((iVar2 = FUN_415d7e98(param_1), iVar2 == 0 || (*(char *)(param_1 + 0x78) != '\0')))) {
    iVar2 = (*(int *)(*(int *)(param_1 + 0x198) + 4) - (int)pbVar3) - iVar2;
    FUN_415d3216(param_1,(QString *)(param_1 + 0x198),iVar2);
    QString::resize((QString *)(param_1 + 0x198),iVar2);
    return 0;
  }
  if (-1 < param_3) {
    FUN_415d7da2(param_1,param_3 << 0x10);
  }
  return 1;
}
