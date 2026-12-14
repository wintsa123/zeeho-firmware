// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0002fc08、FUN_0002f990，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a638
// 地址：0x1a638
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a638(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar4 = *(int **)(iVar5 + 8);
  iVar9 = 1;
  iVar6 = *(int *)(iVar5 + 0xc);
  if (piVar4 != (int *)0x0) {
    iVar9 = *piVar4;
  }
  iVar8 = *(int *)(iVar6 + 0x48);
  iVar7 = *(int *)(iVar6 + 0xc);
  if (iVar8 == iVar7) {
    uVar1 = 0;
  }
  else {
    iVar10 = *(int *)(iVar6 + 0x10);
    uVar2 = FUN_0002fc08(iVar7 - iVar8,iVar10,piVar4,iVar5,param_4);
    uVar3 = FUN_0002f990((uVar2 - 1) + iVar9,iVar9);
    if (uVar3 < *(uint *)(iVar6 + 8)) {
      uVar3 = *(uint *)(iVar6 + 8);
    }
    if (uVar3 <= uVar2) {
      iVar7 = uVar3 * iVar10 + iVar8;
    }
    uVar1 = 1;
    *(int *)(iVar6 + 0x48) = iVar7;
    *param_1 = iVar8;
    *param_2 = iVar7;
  }
  return uVar1;
}
