// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41935234、FUN_419353d4、FUN_4192fd84、FUN_418cd85a、FUN_418cdee4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193389c
// 地址：0x4193389c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193389c(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [20];

  iVar6 = param_3[2];
  iVar4 = param_3[3];
  *param_1 = &QArrayData::shared_null;
  local_3c = param_3[1];
  if (*(int *)(*(int *)(param_2 + 4) + 0x2b0) == 0) {
    iVar5 = iVar4;
    iVar4 = iVar6;
    local_40 = local_3c;
    local_3c = *param_3;
  }
  else {
    iVar5 = iVar6;
    local_40 = *param_3;
  }
  iVar6 = *(int *)(*(int *)(param_2 + 0x20) + 4);
  if ((1 < iVar6) && (*(int *)(*(int *)(param_2 + 0x1c) + 4) != 0)) {
    iVar7 = iVar6 + -2;
    iVar6 = FUN_41935234(param_2 + 0x20,&local_40,0,iVar6 + -1);
    while ((iVar6 <= iVar7 &&
           (iVar2 = iVar6 * 4,
           *(int *)(*(int *)(param_2 + 0x20) + iVar6 * 4 + *(int *)(*(int *)(param_2 + 0x20) + 0xc))
           <= iVar5))) {
      iVar3 = *(int *)(param_2 + 0x24);
      if (iVar6 < iVar7) {
        iVar1 = iVar3 + iVar2;
      }
      else {
        unaff_r5 = *(int *)(param_2 + 0x14);
        iVar1 = iVar6 + 1;
      }
      if (iVar6 < iVar7) {
        unaff_r5 = *(int *)(iVar1 + *(int *)(iVar3 + 0xc) + 4);
      }
      unaff_r5 = unaff_r5 + -1;
      if (local_3c <=
          *(int *)(*(int *)(param_2 + 0x28) + iVar2 + *(int *)(*(int *)(param_2 + 0x28) + 0xc))) {
        iVar2 = FUN_41935234(param_2 + 0x1c,&local_3c,
                             *(undefined4 *)(iVar2 + iVar3 + *(int *)(iVar3 + 0xc)),unaff_r5);
        while ((iVar2 <= unaff_r5 &&
               (*(int *)(*(int *)(param_2 + 0x1c) + iVar2 * 4 +
                        *(int *)(*(int *)(param_2 + 0x1c) + 0xc)) <= iVar4))) {
          iVar3 = FUN_419353d4(*(undefined4 *)(param_2 + 4),iVar2);
          if (iVar3 == 0) {
            FUN_4192fd84(auStack_38,*(undefined4 *)(param_2 + 4),iVar2);
            iVar3 = FUN_418cd85a(auStack_38);
            if (iVar3 != 0) {
              FUN_418cdee4(param_1,auStack_38);
            }
          }
          iVar2 = iVar2 + 1;
        }
      }
      iVar6 = iVar6 + 1;
    }
  }
  return param_1;
}
