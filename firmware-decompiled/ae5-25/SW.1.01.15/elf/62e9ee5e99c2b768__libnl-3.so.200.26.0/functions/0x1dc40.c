// 功能：实现 nl_object_diff64：处理相关业务逻辑；调用 FUN_0001d6c4，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x24 处的函数指针间接调用。
// 名称：nl_object_diff64
// 地址：0x1dc40
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_diff64(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(int *)(param_2 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  if ((iVar1 == *(int *)(param_2 + 4)) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
    (**(code **)(iVar1 + 0x24))(param_1,param_2,0xffffffff,0xffffffff,0);
    return;
  }
  return;
}
