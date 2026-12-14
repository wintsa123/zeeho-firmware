// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4168cebe、UNK_4168cec4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415bca94
// 地址：0x415bca94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_415bca94(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort local_20 [4];
  undefined4 uStack_18;

  uStack_18 = param_3;
  iVar3 = 0;
  local_20[1] = (short)param_2;
  local_20[0] = param_1;
  iVar4 = 0x7c;
  local_20[3] = (ushort)((uint)param_2 >> 0x10);
  local_20[2] = (short)param_3;
  do {
    iVar6 = iVar3 + iVar4 >> 1;
    puVar5 = (ushort *)(&DAT_4168cebe + iVar6 * 8);
    puVar7 = local_20;
    do {
      if (puVar5 == (ushort *)(&UNK_4168cec4 + iVar6 * 8)) {
        return (&UNK_4168cec4)[iVar6 * 8];
      }
      uVar1 = *puVar5;
      uVar2 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while ((uint)uVar1 == (uint)uVar2);
    if ((int)((uint)uVar1 - (uint)uVar2) < 0) {
      iVar3 = iVar6 + 1;
    }
    else {
      iVar4 = iVar6 + -1;
    }
  } while (iVar3 <= iVar4);
  return 0;
}
