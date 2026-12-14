// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00295710
// 地址：0x295710
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00295710(char *param_1)

{
  undefined1 uVar1;

  if (*param_1 == '\x10') {
    if (param_1[1] == '\x01') {
      uVar1 = 1;
      if (param_1[2] != -2) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
