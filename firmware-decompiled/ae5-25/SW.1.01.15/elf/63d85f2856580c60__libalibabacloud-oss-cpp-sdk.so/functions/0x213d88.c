// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00213d88
// 地址：0x213d88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00213d88(int *param_1,undefined4 param_2)

{
  int iVar1;

  (**(code **)(*param_1 + 8))(param_1);
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*param_1 + 0xc))(param_1), iVar1 != 0)) {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  if ((char)param_1[1] == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x1c))(param_1);
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}
