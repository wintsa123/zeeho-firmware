// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9ca78、FUN_41b9a834、FUN_41b9ca50、FUN_41b9c9bc、FUN_41b9c968，操作全局量 LAB_41b9caee，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9cad8
// 地址：0x41b9cad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9cad8(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c [2];

LAB_41b9caee:
  if (0x140 < (int)(param_2 - param_1)) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_41b9ca78(param_1,param_1 + 0x14U,
                   (((int)(param_2 - param_1) >> 2) * -0x33333333 >> 1) * 0x14 + param_1,
                   param_2 - 0x14,param_4);
      uVar2 = param_2;
      uVar3 = param_1 + 0x14U;
      do {
        iVar1 = FUN_41b9a834(param_4,uVar3,param_1);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 0x14;
            iVar1 = FUN_41b9a834(param_4,param_1,uVar2);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x41b9cb64;
          FUN_41b9ca50(uVar3,uVar2);
        }
        uVar3 = uVar3 + 0x14;
      } while( true );
    }
    local_2c[0] = param_4;
    FUN_41b9c9bc(param_1,param_2,param_2,param_4);
    do {
      param_2 = param_2 - 0x14;
      FUN_41b9c968(param_1,param_2,param_2,local_2c);
    } while (0x14 < (int)(param_2 - param_1));
  }
  return;
code_r0x41b9cb64:
  FUN_41b9cad8(uVar3,param_2,param_3,param_4);
  param_2 = uVar3;
  goto LAB_41b9caee;
}
