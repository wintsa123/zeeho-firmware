// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba006c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba00c0
// 地址：0x41ba00c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba00c0(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;

  if (((param_2[1] == param_3[1]) && (param_2[3] == param_3[3])) && (*param_2 <= param_3[2] + 1)) {
    *param_2 = *param_3;
    FUN_41ba006c();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
