// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b192c8、FUN_41b194b4、__copy_move_b<int>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1afa8
// 地址：0x41b1afa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1afa8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    piVar2 = param_1 + 1;
    piVar4 = param_1;
    local_24 = param_3;
    uStack_20 = param_3;
    while (piVar2 != param_2) {
      iVar3 = *piVar2;
      iVar1 = FUN_41b192c8(&local_24,iVar3,*param_1,param_4,piVar4);
      if (iVar1 == 0) {
        FUN_41b194b4(piVar2,local_24);
        param_4 = extraout_r3_00;
      }
      else {
        std::__copy_move_backward<true,true,std::random_access_iterator_tag>::__copy_move_b<int>
                  (param_1,piVar2,piVar2 + 1);
        *param_1 = iVar3;
        param_4 = extraout_r3;
      }
      piVar2 = piVar2 + 1;
    }
  }
  return;
}
