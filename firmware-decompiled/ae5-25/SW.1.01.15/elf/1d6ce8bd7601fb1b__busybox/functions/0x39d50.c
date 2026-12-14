// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b908、FUN_000397c0、FUN_00080e00，使用字符串 "ustar"，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039d50
// 地址：0x39d50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039d50(undefined4 param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;

  FUN_0008b908(param_2 + 0x101,"ustar  ");
  pbVar1 = param_2 + 0x94;
  iVar2 = 0;
  pbVar1[0] = 0x20;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar1[4] = 0;
  pbVar1[5] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  pbVar4 = param_2;
  do {
    pbVar3 = pbVar4 + 1;
    iVar2 = iVar2 + (uint)*pbVar4;
    pbVar4 = pbVar3;
  } while (pbVar3 != param_2 + 0x200);
  FUN_000397c0(pbVar1,7,iVar2,iVar2 >> 0x1f);
  FUN_00080e00(param_1,param_2,0x200);
  return;
}
