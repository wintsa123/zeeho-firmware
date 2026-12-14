// 功能：实现 nl_object_match_filter：检查条件或比较数据并返回判断结果；调用 FUN_0001d6c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_object_match_filter
// 地址：0x1dc8c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nl_object_match_filter(int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;

  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(int *)(param_2 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  if ((iVar1 == *(int *)(param_2 + 4)) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
    lVar2 = (**(code **)(iVar1 + 0x24))
                      (param_1,param_2,*(undefined4 *)(param_2 + 0x20),
                       *(undefined4 *)(param_2 + 0x24),1);
    return lVar2 == 0;
  }
  return false;
}
