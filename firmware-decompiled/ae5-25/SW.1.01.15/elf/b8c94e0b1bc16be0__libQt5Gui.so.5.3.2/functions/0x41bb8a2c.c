// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb8a2c
// 地址：0x41bb8a2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41bb8a2c(int *param_1,code *param_2,uint param_3,code *param_4,int param_5,
                  undefined4 param_6,undefined2 param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((param_2 == (code *)0x0) && ((param_3 & 1) == 0)) {
    if (param_5 << 0x1f < 0) {
      param_4 = *(code **)(param_4 + *(int *)(iVar3 + (param_5 >> 1)));
    }
    (*param_4)(iVar3 + (param_5 >> 1),param_7);
  }
  else {
    pcVar1 = param_2;
    iVar2 = param_5;
    if ((param_3 & 1) != 0) {
      iVar2 = *(int *)(iVar3 + ((int)param_3 >> 1));
      pcVar1 = *(code **)(param_2 + iVar2);
    }
    (*pcVar1)(iVar3 + ((int)param_3 >> 1),param_6,pcVar1,iVar2,param_2,param_3,param_4,param_5,
              param_6);
  }
  return param_1;
}
