// 功能：功能未能确认；函数体调用了 FUN_00019090。
// 名称：FUN_0008fc3e
// 地址：0x8fc3e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fc3e(int param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  iVar2 = *(int *)(param_1 + 200);
  while( true ) {
    uVar3 = *(int *)(param_1 + 0xcc) - iVar2;
    if (param_3 <= uVar3) {
      uVar3 = param_3;
    }
    pbVar4 = param_2 + uVar3;
    pbVar1 = (byte *)(param_1 + iVar2);
    for (; param_2 != pbVar4; param_2 = param_2 + 1) {
      *pbVar1 = *pbVar1 ^ *param_2;
      pbVar1 = pbVar1 + 1;
    }
    if (*(int *)(param_1 + 0xcc) != iVar2 + uVar3) break;
    param_3 = param_3 - uVar3;
    param_1 = FUN_00019090();
    iVar2 = 0;
  }
  *(uint *)(param_1 + 200) = iVar2 + uVar3;
  return;
}
