// 功能：实现 th_uni2tis_line：处理相关业务逻辑；调用 SBORROW4、th_uni2tis，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：th_uni2tis_line
// 地址：0x13480
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_uni2tis_line(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;

  bVar8 = *param_1 == 0;
  iVar2 = 0;
  if (!bVar8) {
    iVar2 = param_3 + -1;
  }
  bVar9 = param_3 == 1;
  bVar6 = iVar2 < 0;
  bVar7 = !bVar8 && SBORROW4(param_3,1);
  iVar2 = param_3;
  if ((!bVar8 && !bVar9) && bVar6 == bVar7) {
    iVar2 = 1;
  }
  if ((bVar8 || bVar9) || bVar6 != bVar7) {
    iVar2 = 0;
  }
  iVar3 = param_3;
  if ((bVar8 || bVar9) || bVar6 != bVar7) {
    *param_2 = 0;
    return iVar2;
  }
  do {
    uVar1 = th_uni2tis();
    iVar4 = iVar3 + -1;
    puVar5 = param_2 + 1;
    *param_2 = uVar1;
    param_1 = param_1 + 1;
    bVar8 = *param_1 != 0;
    iVar2 = 0;
    if (bVar8) {
      iVar2 = iVar3 + -2;
    }
    iVar3 = iVar4;
    param_2 = puVar5;
  } while ((bVar8 && iVar4 != 1) && iVar2 < 0 == (bVar8 && SBORROW4(iVar4,1)));
  *puVar5 = 0;
  return param_3 - iVar4;
}
