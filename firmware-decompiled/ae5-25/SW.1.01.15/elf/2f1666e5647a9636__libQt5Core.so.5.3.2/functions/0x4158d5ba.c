// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586fd6、FUN_4158c35e、FUN_4158c3ae、std::__rotate_adaptive<int*,int*,int>、std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>，操作全局量 LAB_4158d644，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158d5ba
// 地址：0x4158d5ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d5ba(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      local_84 = param_1;
      local_80 = param_2;
      if (param_5 < param_4) {
        iVar2 = param_4 / 2;
        FUN_41586fd6(&local_84,iVar2);
        local_44 = param_8;
        uStack_40 = param_9;
        uStack_3c = param_10;
        uStack_38 = param_11;
        local_34 = param_12;
        uStack_30 = param_13;
        uStack_2c = param_14;
        local_7c = param_8;
        local_78 = param_9;
        uStack_74 = param_10;
        uStack_70 = param_11;
        local_6c = param_12;
        local_68 = param_13;
        uStack_64 = param_14;
        local_80 = (int *)FUN_4158c35e(param_2,param_3,local_84,param_8,param_9,param_10,param_11,
                                       param_12,param_13,param_14);
        iVar3 = (int)local_80 - (int)param_2 >> 2;
      }
      else {
        iVar3 = param_5 / 2;
        FUN_41586fd6(&local_80,iVar3);
        local_44 = param_8;
        uStack_40 = param_9;
        uStack_3c = param_10;
        uStack_38 = param_11;
        local_34 = param_12;
        uStack_30 = param_13;
        uStack_2c = param_14;
        local_60 = param_8;
        local_5c = param_9;
        uStack_58 = param_10;
        uStack_54 = param_11;
        local_50 = param_12;
        local_4c = param_13;
        uStack_48 = param_14;
        local_84 = (int *)FUN_4158c3ae(param_1,param_2,local_80,param_8,param_9,param_10,param_11,
                                       param_12,param_13,param_14);
        iVar2 = (int)local_84 - (int)param_1 >> 2;
      }
      piVar1 = std::__rotate_adaptive<int*,int*,int>
                         (local_84,param_2,local_80,param_4 - iVar2,iVar3,param_6,param_7);
      FUN_4158d5ba(param_1,local_84,piVar1,iVar2,iVar3,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14);
      FUN_4158d5ba(piVar1,local_80,param_3,param_4 - iVar2,param_5 - iVar3,param_6,param_7,param_8,
                   param_9,param_10,param_11,param_12,param_13,param_14);
    }
    else {
      piVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_2,param_3,param_6);
      local_44 = param_8;
      uStack_40 = param_9;
      uStack_3c = param_10;
      uStack_38 = param_11;
      local_34 = param_12;
      uStack_30 = param_13;
      uStack_2c = param_14;
      if (param_1 == param_2) {
LAB_4158d644:
        std::move_backward<int*,int*>(param_6,piVar1,param_3);
      }
      else if (param_6 != piVar1) {
        param_2 = param_2 + -1;
        piVar1 = piVar1 + -1;
        while( true ) {
          while( true ) {
            param_3 = param_3 + -1;
            iVar2 = FUN_4158afa0(&local_44,*piVar1,*param_2);
            if (iVar2 == 0) break;
            *param_3 = *param_2;
            if (param_1 == param_2) {
              piVar1 = piVar1 + 1;
              goto LAB_4158d644;
            }
            param_2 = param_2 + -1;
          }
          *param_3 = *piVar1;
          if (param_6 == piVar1) break;
          piVar1 = piVar1 + -1;
        }
      }
    }
  }
  else {
    piVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                       (param_1,param_2,param_6);
    local_44 = param_8;
    uStack_40 = param_9;
    uStack_3c = param_10;
    uStack_38 = param_11;
    local_34 = param_12;
    uStack_30 = param_13;
    uStack_2c = param_14;
    while (piVar1 != param_6) {
      if (param_3 == param_2) {
        std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                  (param_6,piVar1,param_1);
        return;
      }
      iVar2 = FUN_4158afa0(&local_44,*param_2,*param_6);
      if (iVar2 == 0) {
        piVar4 = param_6 + 1;
        iVar2 = *param_6;
      }
      else {
        iVar2 = *param_2;
        param_2 = param_2 + 1;
        piVar4 = param_6;
      }
      *param_1 = iVar2;
      param_1 = param_1 + 1;
      param_6 = piVar4;
    }
  }
  return;
}
