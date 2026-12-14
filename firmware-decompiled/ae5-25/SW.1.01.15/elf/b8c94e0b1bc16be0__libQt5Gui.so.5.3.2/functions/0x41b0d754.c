// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0f95c、QChar::mirroredChar，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0d754
// 地址：0x41b0d754
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0d754(int param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                char param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 local_24;

  piVar5 = *(int **)(param_1 + 0x10);
  local_48 = *param_5;
  local_34 = param_4;
  local_24 = local_48;
  iVar1 = (**(code **)(*piVar5 + 0x2c))(piVar5,param_2,param_3,auStack_38,&local_48,4);
  *param_5 = local_48;
  if (((param_6 != '\0') && (iVar1 != 0)) && (*(char *)((int)piVar5 + 0x52) == '\0')) {
    local_3c = param_2 + param_3 * 2;
    local_44 = param_2;
    local_40 = param_2;
    while( true ) {
      if (local_3c <= local_40) break;
      uVar2 = FUN_41b0f95c(&local_44,0xfffd);
      uVar3 = QChar::mirroredChar(uVar2);
      if (uVar2 != uVar3) {
        uVar4 = (**(code **)(*piVar5 + 0x28))(piVar5,uVar3);
        *param_4 = uVar4;
      }
      param_4 = param_4 + 1;
    }
  }
  return iVar1;
}
