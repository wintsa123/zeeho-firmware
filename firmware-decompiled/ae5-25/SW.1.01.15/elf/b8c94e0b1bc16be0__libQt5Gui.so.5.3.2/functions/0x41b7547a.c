// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、FUN_41b75ee0、FUN_41b75f20、FUN_41b75ea4，操作全局量 LAB_41b75504，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b7547a
// 地址：0x41b7547a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7547a(int param_1,float *param_2,int *param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;

  if (param_3 == (int *)0x0) {
    pfVar1 = param_2 + param_4 * 2;
    for (; param_2 < pfVar1; param_2 = param_2 + 2) {
      local_38 = FUN_41ad8038(*param_2 * 64.0);
      local_34 = FUN_41ad8038(param_2[1] * 64.0);
      FUN_41b75ee0(param_1 + 0x18,&local_38);
      local_40 = CONCAT31(local_40._1_3_,1);
      FUN_41b75f20(param_1 + 0x24,&local_40);
    }
  }
  else {
    iVar5 = param_1 + 0x18;
    for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
      iVar4 = *param_3;
      pfVar1 = param_2;
      if (iVar4 == 1) {
        local_38 = FUN_41ad8038(*param_2 * 64.0);
        local_34 = FUN_41ad8038(param_2[1] * 64.0);
        FUN_41b75ee0(iVar5,&local_38);
LAB_41b75504:
        local_40 = CONCAT31(local_40._1_3_,1);
        FUN_41b75f20(param_1 + 0x24,&local_40);
      }
      else if (iVar4 == 2) {
        param_3 = param_3 + 2;
        iVar3 = iVar3 + 2;
        local_48 = FUN_41ad8038(*param_2 * 64.0);
        local_44 = FUN_41ad8038(param_2[1] * 64.0);
        local_40 = FUN_41ad8038(param_2[2] * 64.0);
        local_3c = FUN_41ad8038(param_2[3] * 64.0);
        pfVar1 = param_2 + 4;
        local_38 = FUN_41ad8038(param_2[4] * 64.0);
        iVar2 = param_1 + 0x24;
        local_34 = FUN_41ad8038(param_2[5] * 64.0);
        FUN_41b75ee0(iVar5,&local_48);
        FUN_41b75ee0(iVar5,&local_40);
        FUN_41b75ee0(iVar5,&local_38);
        local_4b = (char)iVar4;
        FUN_41b75f20(iVar2,&local_4b);
        local_4a = (char)iVar4;
        FUN_41b75f20(iVar2,&local_4a);
        local_49 = 1;
        FUN_41b75f20(iVar2,&local_49);
      }
      else if (iVar4 == 0) {
        local_38 = FUN_41ad8038(*param_2 * 64.0);
        local_34 = FUN_41ad8038(param_2[1] * 64.0);
        if (iVar3 != 0) {
          local_40 = *(int *)(param_1 + 0x1c) + -1;
          FUN_41b75ea4(param_1 + 0x30,&local_40);
        }
        FUN_41b75ee0(iVar5,&local_38);
        goto LAB_41b75504;
      }
      param_3 = param_3 + 1;
      param_2 = pfVar1 + 2;
    }
  }
  local_38 = *(int *)(param_1 + 0x1c) + -1;
  FUN_41b75ea4(param_1 + 0x30,&local_38);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x38);
  return;
}
