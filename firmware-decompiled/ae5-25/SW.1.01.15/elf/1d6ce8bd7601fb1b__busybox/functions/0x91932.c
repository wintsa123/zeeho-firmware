// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0009191c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091932
// 地址：0x91932
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091932(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00097514(param_2);
    }
  }
  FUN_0009191c(param_1,uVar1);
  return;
}
