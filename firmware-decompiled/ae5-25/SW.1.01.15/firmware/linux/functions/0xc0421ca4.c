// 功能：功能未能确认；可见对 SBORROW4、next_resource_part_0 的调用。
// 名称：r_start
// 地址：0xc0421ca4
// 组件：Linux
// 反编译器：Ghidra 12.2

int r_start(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x1c);
  if (iVar1 != 0) {
    uVar5 = *param_2;
    uVar6 = param_2[1];
    uVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = iVar1;
      if ((int)((iVar4 - uVar6) - (uint)(uVar3 < uVar5)) < 0 ==
          (SBORROW4(iVar4,uVar6) != SBORROW4(iVar4 - uVar6,(uint)(uVar3 < uVar5)))) {
        return iVar2;
      }
      bVar7 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar7;
      iVar1 = *(int *)(iVar2 + 0x1c);
    } while ((*(int *)(iVar2 + 0x1c) != 0) || (iVar1 = next_resource_part_0(iVar2), iVar1 != 0));
  }
  return 0;
}
