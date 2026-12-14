// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586fd6、FUN_41586ff4、FUN_41587026、std::__rotate_adaptive<int*,int*,int>、std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>，操作全局量 LAB_4158d914，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158d8ba
// 地址：0x4158d8ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d8ba(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_30;
  int *local_2c [2];

  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      local_30 = param_1;
      local_2c[0] = param_2;
      if (param_5 < param_4) {
        iVar4 = param_4 / 2;
        FUN_41586fd6(&local_30,iVar4);
        local_2c[0] = (int *)FUN_41586ff4(param_2,param_3,local_30);
        iVar3 = (int)local_2c[0] - (int)param_2 >> 2;
      }
      else {
        iVar3 = param_5 / 2;
        FUN_41586fd6(local_2c,iVar3);
        local_30 = (int *)FUN_41587026(param_1,param_2,local_2c[0]);
        iVar4 = (int)local_30 - (int)param_1 >> 2;
      }
      piVar1 = std::__rotate_adaptive<int*,int*,int>
                         (local_30,param_2,local_2c[0],param_4 - iVar4,iVar3,param_6,param_7);
      FUN_4158d8ba(param_1,local_30,piVar1,iVar4,iVar3,param_6,param_7,0);
      FUN_4158d8ba(piVar1,local_2c[0],param_3,param_4 - iVar4,param_5 - iVar3,param_6,param_7,0);
    }
    else {
      piVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_2,param_3,param_6);
      if (param_1 == param_2) {
LAB_4158d914:
        std::move_backward<int*,int*>(param_6,piVar1,param_3);
      }
      else if (param_6 != piVar1) {
        param_2 = param_2 + -1;
        do {
          piVar2 = piVar1 + -1;
          while( true ) {
            param_3 = param_3 + -1;
            if (*param_2 <= *piVar2) break;
            *param_3 = *param_2;
            if (param_1 == param_2) goto LAB_4158d914;
            param_2 = param_2 + -1;
          }
          *param_3 = *piVar2;
          piVar1 = piVar2;
        } while (param_6 != piVar2);
      }
    }
  }
  else {
    piVar1 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                       (param_1,param_2,param_6);
    while (piVar1 != param_6) {
      if (param_3 == param_2) {
        std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                  (param_6,piVar1,param_1);
        return;
      }
      iVar4 = *param_2;
      iVar3 = *param_6;
      if (iVar4 < iVar3) {
        param_2 = param_2 + 1;
        iVar3 = iVar4;
      }
      else {
        param_6 = param_6 + 1;
      }
      *param_1 = iVar3;
      param_1 = param_1 + 1;
    }
  }
  return;
}
