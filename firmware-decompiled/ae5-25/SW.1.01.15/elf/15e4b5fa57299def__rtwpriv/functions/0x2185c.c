// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa24、FUN_00010f70、FUN_000110aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002185c
// 地址：0x2185c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002185c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;

  iVar1 = FUN_0002fa24(param_3 + 8,9,param_3,param_4,param_4);
  iVar2 = 0;
  for (iVar3 = 1; iVar3 < iVar1; iVar3 = iVar3 << 1) {
    iVar2 = iVar2 + 1;
  }
  iVar1 = FUN_00010f70(iVar2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_4;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    if (param_2 < 10) {
      iVar2 = 9;
      pbVar4 = (byte *)(param_5 + 9 + param_1);
    }
    else {
      pbVar5 = (byte *)(param_1 + 9);
      do {
        pbVar4 = pbVar5 + 1;
        iVar1 = FUN_000110aa(iVar1,10,*pbVar5 - 0x30);
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = (int)pbVar4 - param_1;
        pbVar5 = pbVar4;
      } while (pbVar4 != (byte *)(param_2 + param_1));
      pbVar4 = pbVar4 + param_5;
    }
    iVar3 = iVar2;
    while( true ) {
      if (param_3 <= iVar3) {
        return iVar1;
      }
      iVar1 = FUN_000110aa(iVar1,10,pbVar4[iVar3 - iVar2] - 0x30);
      if (iVar1 == 0) break;
      iVar3 = iVar3 + 1;
    }
  }
  return 0;
}
