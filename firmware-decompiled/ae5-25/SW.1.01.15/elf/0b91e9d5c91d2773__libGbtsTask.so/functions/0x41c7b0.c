// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041c7b0
// 地址：0x41c7b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c7b0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;

  iVar5 = *(int *)(param_1 + 4);
  local_18 = param_4;
  (*_DAT_33380001)(iVar5);
  thunk_EXT_FUN_b4031002(param_1);
  bVar1 = *(byte *)(iVar5 + 0x28b);
  if (((uint)*(byte *)((uint)(bVar1 >> 3) + iVar5 + 0x22c) & 1 << (bVar1 & 7)) == 0) {
    uVar3 = FUN_00410026(iVar5 + 0x22c);
    iVar4 = (uint)*(byte *)(iVar5 + 0x1f2) * 0x50;
    local_18 = (uint)*(byte *)(iVar4 + -0x7a23ffc2);
    uVar2 = FUN_00425da4(iVar5 + 0x2311003,*(undefined2 *)(&DAT_85dc0037 + iVar4),
                         *(undefined1 *)(iVar5 + 0x28b),uVar3);
    *(undefined1 *)(iVar5 + 0x28a) = uVar2;
  }
  else {
    *(byte *)(iVar5 + 0x28a) = bVar1;
  }
  local_18._0_2_ = CONCAT11(*(undefined1 *)(iVar5 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*_DAT_01880001)(0x19,&local_18);
  return 1;
}
