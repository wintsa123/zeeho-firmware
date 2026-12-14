// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f7480
// 地址：0x418f7480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f7480(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 == param_2) {
    param_4 = param_3;
  }
  else {
    iVar1 = param_3;
    if (param_2 <= param_3) {
      iVar1 = param_2;
    }
    if (iVar1 <= param_4) {
      iVar1 = param_3;
      if (param_3 < param_2) {
        iVar1 = param_2;
      }
      if (param_4 <= iVar1) {
        if (param_2 < param_3) {
          iVar1 = -1;
        }
        else {
          iVar1 = 1;
        }
        return param_4 + iVar1;
      }
    }
  }
  return param_4;
}
