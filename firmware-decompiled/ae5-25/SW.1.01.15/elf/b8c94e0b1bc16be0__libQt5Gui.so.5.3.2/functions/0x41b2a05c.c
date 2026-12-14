// 功能：实现 characterAt：处理相关业务逻辑；调用 QTextDocument::characterAt、FUN_41b2c6f0、FUN_41b1da8e、FUN_41b27e08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：characterAt
// 地址：0x41b2a05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::characterAt(int) const */

undefined4 QTextDocument::characterAt(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  int *piVar3;
  undefined4 in_r3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (-1 < in_r1) {
    iVar5 = *(int *)(param_1 + 4);
    iVar1 = FUN_41b2c6f0(iVar5);
    if (in_r1 < iVar1) {
      iVar1 = FUN_41b1da8e(iVar5 + 0x98,in_r1,0);
      piVar3 = (int *)(*(int *)(iVar5 + 0x98) + iVar1 * 0x20);
      iVar7 = piVar3[4];
      piVar4 = piVar3;
      while (iVar6 = *piVar4, iVar6 != 0) {
        piVar4 = (int *)(*(int *)(iVar5 + 0x98) + iVar6 * 0x20);
        if (piVar4[2] == iVar1) {
          iVar7 = iVar7 + piVar4[4] + piVar4[5];
        }
        iVar1 = iVar6;
      }
      iVar1 = piVar3[6];
      if (-1 < in_r1 - iVar7) {
        iVar1 = iVar1 + (in_r1 - iVar7);
      }
      uVar2 = FUN_41b27e08(*(undefined4 *)(iVar5 + 0x44),iVar1,piVar3,in_r3);
      return uVar2;
    }
  }
  return 0;
}
