// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419609e8、FUN_419720ea、FUN_419740fe，根据条件分支处理。
// 名称：FUN_41974340
// 地址：0x41974340
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41974340(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 auStack_14 [2];

  if (param_2 != -1) {
    if (param_4 == 0) {
      if (param_3 == 0) {
        if (param_2 == 1) {
          FUN_419609e8(&local_18,param_1);
          FUN_419720ea(auStack_14,param_1);
          iVar1 = 0x5c94;
        }
        else {
          if (param_2 != 0) {
            return;
          }
          FUN_419609e8(&local_18,param_1);
          FUN_419720ea(auStack_14,param_1);
          iVar1 = 0x54bc;
        }
      }
      else if (param_2 == 1) {
        FUN_419609e8(&local_18,param_1);
        FUN_419720ea(auStack_14,param_1);
        iVar1 = 0x5a30;
      }
      else {
        if (param_2 != 0) {
          return;
        }
        FUN_419609e8(&local_18,param_1);
        FUN_419720ea(auStack_14,param_1);
        iVar1 = 0x6080;
      }
    }
    else if (param_2 == 1) {
      FUN_419609e8(&local_18,param_1);
      FUN_419720ea(auStack_14,param_1);
      iVar1 = 0x516c;
    }
    else {
      if (param_2 != 0) {
        return;
      }
      FUN_419609e8(&local_18,param_1);
      FUN_419720ea(auStack_14,param_1);
      iVar1 = 0x53b8;
    }
    FUN_419740fe(local_18,auStack_14[0],*(undefined4 *)((int)&__DT_PLTGOT + iVar1));
  }
  return;
}
