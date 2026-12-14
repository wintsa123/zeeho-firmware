// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0009907e、FUN_00098ea2，使用字符串 "default"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eaa8
// 地址：0x1eaa8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_0001eaa8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  *param_2 = 2;
  iVar1 = FUN_0008b8ec(param_1,"default",param_3,2,param_4);
  if (iVar1 == 0) {
    param_2[1] = 0;
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0009907e(param_1,param_2 + 1);
    if (iVar1 == 0) {
      iVar1 = FUN_00098ea2(param_1);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        param_2[1] = *(undefined4 *)**(undefined4 **)(iVar1 + 0x10);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
