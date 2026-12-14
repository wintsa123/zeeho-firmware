// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00154578、FUN_00153f48，操作全局量 UNK_00446bd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00154764
// 地址：0x154764
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00154764(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;

  pbVar3 = &UNK_00446bd0;
  uVar2 = 0xc;
  iVar1 = 0;
  uVar4 = param_4;
  while( true ) {
    if (*(char *)(param_5 + uVar2) != '\0') {
      if ((*(char *)(param_5 + uVar2) == '\x01') && (*(short *)(param_3 + iVar1 * 0x20) != 0)) {
        FUN_00154578(*(int *)(param_2 + iVar1 * 4) + param_1);
      }
      else {
        FUN_00153f48(*(int *)(param_2 + iVar1 * 4) + param_1,param_3 + iVar1 * 0x20,param_4,
                     iVar1 * 0x20,uVar4);
      }
    }
    if (iVar1 == 0xf) break;
    iVar1 = iVar1 + 1;
    pbVar3 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
  }
  return;
}
