// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a67c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b6f0
// 地址：0x3b6f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6f0(int param_1,uint param_2,undefined4 *param_3,int *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  while( true ) {
    if (iVar4 == iVar3) {
      return 0xffffffff;
    }
    uVar5 = FUN_0003a67c(param_1);
    pbVar2 = (byte *)uVar5;
    if ((*pbVar2 == param_2) && ((param_5 == (byte *)0x0 || (param_5 < pbVar2)))) break;
    iVar3 = (int)((ulonglong)uVar5 >> 0x20) + 1;
  }
  bVar1 = pbVar2[1];
  if (bVar1 < 2) {
    return 0xffffffff;
  }
  *param_3 = pbVar2 + 2;
  *param_4 = bVar1 - 2;
  return 0;
}
