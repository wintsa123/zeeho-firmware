// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：nla_policy_len
// 地址：0xc0544274
// 组件：Linux
// 反编译器：Ghidra 12.2

int nla_policy_len(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_2 < 1) {
    return 0;
  }
  iVar1 = 0;
  iVar2 = 0;
  do {
    uVar3 = (uint)*(ushort *)(param_1 + 2 + iVar2 * 4);
    if ((uVar3 != 0) ||
       (uVar3 = (uint)*(ushort *)(&DAT_c06ea858 + (uint)*(ushort *)(param_1 + iVar2 * 4) * 2),
       uVar3 != 0)) {
      iVar1 = iVar1 + (uVar3 + 7 & 0xfffffffc);
    }
    iVar2 = iVar2 + 1;
  } while (param_2 != iVar2);
  return iVar1;
}
