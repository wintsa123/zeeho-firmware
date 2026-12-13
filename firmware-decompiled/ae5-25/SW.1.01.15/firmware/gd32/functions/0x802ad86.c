// 功能：在非空队列中推进读下标并清零已消费的槽位，空队列返回 2。
// 名称：FUN_0802ad86
// 地址：0x802ad86
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802ad86(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  pcVar3 = (char *)param_1[1];
  if (*pcVar3 == pcVar3[1]) {
    uVar2 = 2;
  }
  else {
    uVar5 = (uint)(byte)(pcVar3[1] + 1);
    if (*(ushort *)((int)param_1 + 10) <= uVar5) {
      uVar5 = 0;
    }
    iVar4 = *param_1;
    uVar1 = *(ushort *)(param_1 + 2);
    pcVar3[1] = (char)uVar5;
    FUN_080202a2(uVar5 * uVar1 + iVar4,0,(uint)uVar1,iVar4,param_4);
    uVar2 = 0;
  }
  return uVar2;
}
