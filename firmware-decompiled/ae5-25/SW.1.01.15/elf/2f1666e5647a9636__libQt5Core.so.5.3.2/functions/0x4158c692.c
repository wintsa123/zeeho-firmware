// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158af58、std::move_backward<int*,int*>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158c692
// 地址：0x4158c692
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158c692(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_8;
  undefined4 uStack_4;

  if (param_1 != param_2) {
    piVar2 = param_1 + 1;
    local_8 = param_3;
    uStack_4 = param_4;
    while (piVar2 != param_2) {
      iVar1 = FUN_4158af58(&local_8,*piVar2,*param_1);
      iVar4 = *piVar2;
      if (iVar1 == 0) {
        local_3c = param_7;
        uStack_38 = param_8;
        uStack_34 = param_9;
        local_4c = local_8;
        uStack_48 = uStack_4;
        uStack_44 = param_5;
        uStack_40 = param_6;
        piVar3 = piVar2;
        while (iVar1 = FUN_4158af58(&local_4c,iVar4,piVar3[-1]), iVar1 != 0) {
          *piVar3 = piVar3[-1];
          piVar3 = piVar3 + -1;
        }
        *piVar3 = iVar4;
      }
      else {
        std::move_backward<int*,int*>(param_1,piVar2,piVar2 + 1);
        *param_1 = iVar4;
      }
      piVar2 = piVar2 + 1;
    }
  }
  return;
}
