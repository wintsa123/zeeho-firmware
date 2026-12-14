// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195010a、operator_delete、operator_new、FUN_41950460，操作全局量 LAB_41950538，根据条件分支处理，包含循环遍历。
// 名称：FUN_419504dc
// 地址：0x419504dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419504dc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;

  iVar5 = param_2 - (int)param_1 >> 3;
  iVar7 = param_2;
  uVar8 = param_3;
  do {
    if (iVar5 < 1) {
      puVar2 = (undefined4 *)0x0;
      FUN_4195010a(param_1,param_2,param_3);
LAB_41950538:
      operator_delete(puVar2);
      return;
    }
    puVar9 = &std::nothrow;
    puVar2 = operator_new(iVar5 * 8,(nothrow_t *)&std::nothrow);
    if (puVar2 != (undefined4 *)0x0) {
      puVar6 = puVar2 + iVar5 * 2;
      uVar3 = param_1[1];
      *puVar2 = *param_1;
      puVar2[1] = uVar3;
      puVar1 = puVar2;
      while (puVar4 = puVar1 + 2, puVar6 != puVar4) {
        *puVar4 = *puVar1;
        puVar1[3] = puVar1[1];
        puVar1 = puVar4;
      }
      uVar3 = puVar6[-1];
      *param_1 = puVar6[-2];
      param_1[1] = uVar3;
      FUN_41950460(param_1,param_2,puVar2,iVar5,param_3,iVar7,uVar8,puVar9);
      goto LAB_41950538;
    }
    iVar5 = iVar5 >> 1;
  } while( true );
}
