// 功能：实现 pseudoClass：处理相关业务逻辑；调用 QCss::Selector::pseudoClass、pseudoElement、FUN_41ad6ade，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：pseudoClass
// 地址：0x41b47fc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Selector::pseudoClass(unsigned long long*) const */

undefined8 QCss::Selector::pseudoClass(ulonglong *param_1)

{
  uint uVar1;
  uint *in_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *local_2c [2];

  iVar6 = (int)*param_1;
  iVar6 = *(int *)(iVar6 + 4) * 0x14 + *(int *)(iVar6 + 0xc) + iVar6;
  if (*(int *)(*(int *)(iVar6 + -0xc) + 4) == 0) {
    uVar4 = 0x100;
    uVar3 = 0;
  }
  else {
    local_2c[0] = in_r1;
    pseudoElement();
    uVar4 = local_2c[0][1];
    FUN_41ad6ade(local_2c);
    iVar6 = *(int *)(iVar6 + -0xc);
    uVar1 = 0;
    uVar2 = 0;
    iVar8 = *(int *)(iVar6 + 4);
    uVar5 = (uint)(uVar4 != 0);
    while( true ) {
      uVar4 = uVar1;
      uVar3 = uVar2;
      if (iVar8 <= (int)uVar5) break;
      puVar7 = (uint *)(uVar5 * 0x18 + *(int *)(iVar6 + 0xc) + iVar6);
      uVar4 = *puVar7;
      uVar3 = puVar7[1];
      if (uVar4 == 0 && uVar3 == 0) break;
      if ((char)puVar7[4] == '\0') {
        uVar1 = uVar1 | uVar4;
        uVar2 = uVar2 | uVar3;
      }
      else if (in_r1 != (uint *)0x0) {
        *in_r1 = uVar4 | *in_r1;
        in_r1[1] = uVar3 | in_r1[1];
      }
      uVar5 = uVar5 + 1;
    }
  }
  return CONCAT44(uVar3,uVar4);
}
