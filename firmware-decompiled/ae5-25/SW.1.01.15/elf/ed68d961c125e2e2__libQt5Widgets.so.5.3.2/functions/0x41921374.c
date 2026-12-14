// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41921274、FUN_4191fdc2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41921374
// 地址：0x41921374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921374(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_34 [2];

  iVar3 = param_2;
  while (iVar5 = *param_1, iVar3 < (param_3 + -1) / 2) {
    iVar6 = (iVar3 + 1) * 2;
    local_38 = iVar5 + (iVar3 + 1) * 8;
    iVar7 = iVar6 + -1;
    local_34[0] = iVar5 + iVar7 * 4;
    iVar5 = FUN_41921274(&param_6,&local_38);
    if (iVar5 != 0) {
      iVar6 = iVar7;
    }
    puVar1 = *(undefined4 **)(*param_1 + iVar6 * 4);
    puVar4 = *(undefined4 **)(*param_1 + iVar3 * 4);
    uVar2 = puVar1[1];
    *puVar4 = *puVar1;
    puVar4[1] = uVar2;
    iVar3 = iVar6;
  }
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    puVar4 = *(undefined4 **)(iVar5 + iVar3 * 4);
    iVar3 = iVar3 * 2 + 1;
    puVar1 = *(undefined4 **)(iVar5 + iVar3 * 4);
    uVar2 = puVar1[1];
    *puVar4 = *puVar1;
    puVar4[1] = uVar2;
  }
  iVar6 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  local_34[0] = param_6;
  while( true ) {
    iVar7 = iVar6 >> 1;
    if (iVar3 <= param_2) break;
    iVar6 = FUN_4191fdc2(local_34,**(undefined4 **)(iVar5 + iVar7 * 4),param_4);
    if (iVar6 == 0) break;
    puVar1 = *(undefined4 **)(iVar5 + iVar7 * 4);
    puVar4 = *(undefined4 **)(iVar5 + iVar3 * 4);
    uVar2 = puVar1[1];
    *puVar4 = *puVar1;
    puVar4[1] = uVar2;
    iVar6 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
    iVar3 = iVar7;
  }
  puVar1 = *(undefined4 **)(iVar5 + iVar3 * 4);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  return;
}
