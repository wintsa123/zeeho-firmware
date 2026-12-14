// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0028e49e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0028e488
// 地址：0x28e488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e488(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  pbVar3 = (byte *)*param_1;
  uVar2 = (uint)*pbVar3;
  if (uVar2 == 0x6e) {
    pbVar4 = pbVar3 + 1;
    *param_1 = pbVar4;
    uVar2 = (uint)pbVar3[1];
    if (uVar2 - 0x30 < 10) {
      bVar1 = true;
      goto LAB_0028e49e;
    }
  }
  else if (uVar2 - 0x30 < 10) {
    bVar1 = false;
    pbVar4 = pbVar3;
LAB_0028e49e:
    iVar5 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      *param_1 = pbVar4;
      iVar6 = uVar2 + iVar5 * 10;
      uVar2 = (uint)*pbVar4;
      iVar5 = iVar6 + -0x30;
    } while (uVar2 - 0x30 < 10);
    if (bVar1) {
      iVar5 = 0x30 - iVar6;
    }
    return iVar5;
  }
  return 0;
}
