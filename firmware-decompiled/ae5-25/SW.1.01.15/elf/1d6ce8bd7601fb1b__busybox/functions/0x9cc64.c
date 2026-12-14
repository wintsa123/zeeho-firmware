// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0009cc64
// 地址：0x9cc64
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_0009cc64(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;

  if (*param_1 << 0x18 < 0) {
    if (param_1[5] == param_1[7]) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  lVar4 = (*(code *)param_1[10])(param_1,(code *)param_1[10],0,0,uVar3,param_2);
  if (-1 < lVar4) {
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      iVar1 = param_1[7];
      if (iVar1 == 0) {
        return lVar4;
      }
      iVar2 = param_1[5];
    }
    else {
      iVar2 = param_1[1];
    }
    lVar4 = lVar4 + (iVar2 - iVar1);
  }
  return lVar4;
}
