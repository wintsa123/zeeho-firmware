// 功能：实现 xmlHashRemoveEntry3：清理、释放相关资源或注销对象；调用 FUN_000468ea、xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashRemoveEntry3
// 地址：0x47284
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlHashRemoveEntry3(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    uVar11 = param_4;
    iVar1 = FUN_000468ea(param_1 + 1);
    iVar7 = *param_1;
    piVar10 = (int *)(iVar7 + iVar1 * 0x18);
    piVar4 = (int *)piVar10[5];
    if (piVar4 != (int *)0x0) {
      piVar8 = (int *)0x0;
      while( true ) {
        iVar2 = xmlStrEqual(piVar10[1],param_2,piVar4,iVar7,uVar11);
        iVar7 = extraout_r3;
        if (((iVar2 != 0) &&
            (iVar2 = xmlStrEqual(piVar10[2],param_3), iVar7 = extraout_r3_00, iVar2 != 0)) &&
           (iVar2 = xmlStrEqual(piVar10[3],param_4), iVar7 = extraout_r3_01, iVar2 != 0)) {
          if ((param_5 != (code *)0x0) && (piVar10[4] != 0)) {
            (*param_5)(piVar10[4],piVar10[1]);
          }
          piVar10[4] = 0;
          if (param_1[3] == 0) {
            if (piVar10[1] != 0) {
              (*xmlFree)();
            }
            if (piVar10[2] != 0) {
              (*xmlFree)();
            }
            if (piVar10[3] != 0) {
              (*xmlFree)();
            }
          }
          puVar3 = (undefined4 *)*piVar10;
          if (piVar8 == (int *)0x0) {
            if (puVar3 == (undefined4 *)0x0) {
              piVar10[5] = 0;
            }
            else {
              puVar5 = puVar3;
              puVar9 = (undefined4 *)(iVar1 * 0x18 + *param_1);
              do {
                puVar6 = puVar5 + 1;
                *puVar9 = *puVar5;
                puVar5 = puVar6;
                puVar9 = puVar9 + 1;
              } while (puVar6 != puVar3 + 6);
              (*xmlFree)();
            }
          }
          else {
            *piVar8 = (int)puVar3;
            (*xmlFree)(piVar10);
          }
          param_1[2] = param_1[2] + -1;
          return 0;
        }
        piVar4 = (int *)*piVar10;
        if (piVar4 == (int *)0x0) break;
        piVar8 = piVar10;
        piVar10 = piVar4;
      }
    }
  }
  return 0xffffffff;
}
