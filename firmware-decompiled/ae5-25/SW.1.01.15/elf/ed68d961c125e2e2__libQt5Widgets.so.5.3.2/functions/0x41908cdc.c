// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41908bb8、FUN_41908c08、QHashData::rehash、QHashData::allocateNode、FUN_4186dfd8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41908cdc
// 地址：0x41908cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41908cdc(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_24;
  int local_20;
  int local_1c;

  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_41908bb8();
  piVar2 = (int *)FUN_41908c08(param_1,param_2,&local_24);
  piVar3 = (int *)*piVar2;
  if (piVar3 == (int *)*param_1) {
    if (piVar3[6] <= piVar3[3]) {
      QHashData::rehash((int)piVar3);
      piVar2 = (int *)FUN_41908c08(param_1,param_2,&local_24);
    }
    piVar1 = local_24;
    local_20 = 0;
    local_1c = 0;
    piVar3 = (int *)QHashData::allocateNode(*param_1);
    *piVar3 = *piVar2;
    piVar3[1] = (int)piVar1;
    piVar3[2] = *param_2;
    piVar3[3] = local_20;
    piVar3[4] = local_1c;
    if (local_20 != 0) {
      FUN_4186dfd8();
    }
    iVar4 = *param_1;
    *piVar2 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    FUN_4186e0e4(&local_20);
  }
  return piVar3 + 3;
}
