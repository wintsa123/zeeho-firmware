// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a67c、FUN_0003add0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b2f8
// 地址：0x3b2f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003b2f8(undefined4 param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 0;
  uVar4 = 0;
  do {
    if (*(uint *)(param_2 + 0x10) <= uVar4) {
      return iVar3;
    }
    pbVar1 = (byte *)FUN_0003a67c(param_2,uVar4);
    if ((*pbVar1 == param_3) && (1 < pbVar1[1])) {
      iVar2 = FUN_0003add0(param_1,param_3,pbVar1 + 2,pbVar1[1] - 2);
      if (iVar2 == 0) {
        return -1;
      }
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}
