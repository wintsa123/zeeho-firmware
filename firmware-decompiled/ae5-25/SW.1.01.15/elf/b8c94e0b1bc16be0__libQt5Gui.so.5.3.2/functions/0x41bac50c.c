// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babf24、FUN_41bade4c、FUN_41babfe2、FUN_41bade7c、FUN_41bab91a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bac50c
// 地址：0x41bac50c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bac50c(int param_1,int *param_2,int param_3,int *param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar2 + 8);
  iVar6 = iVar3 + param_3 * 8;
  iVar5 = iVar3 + param_6 * 8;
  iVar1 = FUN_41babf24(iVar6,param_4,param_5,iVar5);
  if (iVar1 == 0) {
    iVar1 = FUN_41bade4c(iVar6,iVar5);
    if ((iVar1 == 0) &&
       ((FUN_41babfe2(&local_50,iVar6,param_4,param_5,iVar5), local_48 == 0 || (iStack_3c == 0)))) {
      *(undefined1 *)(param_2 + 10) = 3;
      param_2[2] = param_3;
      param_2[3] = *(int *)(iVar2 + 4);
      param_2[4] = *(int *)(iVar2 + 4) + 1;
      param_2[5] = param_6;
      *param_2 = *(int *)(iVar3 + param_3 * 8) + *param_4 + *param_5 + *(int *)(iVar3 + param_6 * 8)
                 >> 2;
      param_2[1] = *(int *)(iVar6 + 4) + param_4[1] + param_5[1] + *(int *)(iVar5 + 4) >> 2;
      FUN_41bade7c(iVar2,param_4);
      FUN_41bade7c(*(undefined4 *)(param_1 + 0x10),param_5);
      return;
    }
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    iStack_3c = uStack_4c;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    FUN_41bab91a(iVar6,param_4,param_5,iVar5,&local_50);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_41bade7c(*(int *)(param_1 + 0x10),&local_40);
    local_54 = FUN_41babc7e(param_1);
    FUN_41bac11e(param_1 + 4,&local_54);
    FUN_41bac50c(param_1,param_2,param_3,&local_50,&local_48,uVar4);
    FUN_41bac50c(param_1,local_54,uVar4,&local_38,&local_30,param_6);
  }
  else {
    *(undefined1 *)(param_2 + 10) = 1;
    param_2[3] = param_6;
    param_2[2] = param_3;
    *param_2 = *(int *)(iVar3 + param_3 * 8) + *(int *)(iVar3 + param_6 * 8) >> 1;
    param_2[1] = *(int *)(iVar6 + 4) + *(int *)(iVar5 + 4) >> 1;
  }
  return;
}
