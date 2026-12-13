// 功能：从读位置遍历到写位置，按元素大小逐条比较以判断队列中是否已有目标项。
// 名称：FUN_0802adf0
// 地址：0x802adf0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802adf0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  uVar6 = (uint)((byte *)param_1[1])[1];
  bVar1 = *(byte *)param_1[1];
  uVar2 = *(ushort *)(param_1 + 2);
  uVar3 = *(ushort *)((int)param_1 + 10);
  do {
    if (uVar6 == bVar1) {
      return 0;
    }
    uVar5 = uVar6 + 1;
    uVar6 = uVar5 & 0xff;
    if (uVar3 <= uVar6) {
      uVar6 = 0;
    }
    iVar4 = FUN_080202b2(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}
