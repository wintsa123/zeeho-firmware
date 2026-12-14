// 功能：实现 XML_ParserFree：清理、释放相关资源或注销对象；调用 FUN_00012874、FUN_00012848，操作全局量 LAB_000171c4、LAB_000171e2，根据条件分支处理，包含循环遍历。
// 名称：XML_ParserFree
// 地址：0x17180
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_ParserFree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  if (param_1 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x16c);
  if (*(int **)(param_1 + 0x16c) == (int *)0x0) goto LAB_000171c4;
  while( true ) {
    do {
      piVar6 = (int *)*piVar5;
      (**(code **)(param_1 + 0x14))(piVar5[9]);
      iVar1 = piVar5[0xb];
      while (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 4);
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
        (**(code **)(param_1 + 0x14))(iVar1);
        iVar1 = iVar3;
      }
      (**(code **)(param_1 + 0x14))(piVar5);
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x0);
LAB_000171c4:
    piVar5 = *(int **)(param_1 + 0x170);
    if (piVar5 == (int *)0x0) break;
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  iVar1 = *(int *)(param_1 + 300);
  if (iVar1 == 0) goto LAB_000171e2;
  while( true ) {
    do {
      iVar1 = *(int *)(iVar1 + 8);
      (**(code **)(param_1 + 0x14))();
    } while (iVar1 != 0);
LAB_000171e2:
    iVar1 = *(int *)(param_1 + 0x130);
    if (iVar1 == 0) break;
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x178);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
    (**(code **)(param_1 + 0x14))(iVar1);
    iVar1 = iVar3;
  }
  iVar1 = *(int *)(param_1 + 0x174);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0x10));
    (**(code **)(param_1 + 0x14))(iVar1);
    iVar1 = iVar3;
  }
  FUN_00012874(param_1 + 0x1a0);
  FUN_00012874(param_1 + 0x1b8);
  if ((*(char *)(param_1 + 0x1e8) == '\0') && (iVar1 = *(int *)(param_1 + 0x164), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x1c);
    piVar6 = *(int **)(iVar1 + 0x14);
    iVar7 = *(int *)(param_1 + 0x1dc);
    piVar5 = piVar6;
    while (piVar6 + iVar3 != piVar5) {
      piVar4 = piVar5 + 1;
      iVar2 = *piVar5;
      piVar5 = piVar4;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar2 + 0x14));
      }
    }
    FUN_00012848(iVar1);
    FUN_00012848(iVar1 + 0x84);
    FUN_00012848(iVar1 + 0x14);
    FUN_00012848(iVar1 + 0x28);
    FUN_00012848(iVar1 + 0x3c);
    FUN_00012874(iVar1 + 0x50);
    FUN_00012874(iVar1 + 0x68);
    if (iVar7 == 0) {
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0xb8));
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar1 + 0xa4));
    }
    (**(code **)(param_1 + 0x14))(iVar1);
  }
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x188));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1d0));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x2c));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18c));
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
  }
                    /* WARNING: Could not recover jumptable at 0x000172ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x14))(param_1);
  return;
}
