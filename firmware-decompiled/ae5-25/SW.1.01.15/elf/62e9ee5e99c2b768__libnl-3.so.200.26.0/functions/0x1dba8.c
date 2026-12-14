// 功能：实现 nl_object_identical：处理相关业务逻辑；调用 FUN_0001d6c4，操作全局量 LAB_0001dbdc、LAB_0001dbe4，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_identical
// 地址：0x1dba8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nl_object_identical(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;

  iVar3 = *(int *)(param_1 + 4);
  if ((iVar3 == 0) || (*(int *)(param_2 + 4) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  if (iVar3 != *(int *)(param_2 + 4)) {
    return false;
  }
  if (*(code **)(iVar3 + 0x34) == (code *)0x0) {
    uVar2 = *(uint *)(iVar3 + 8);
    if (uVar2 != 0) goto LAB_0001dbdc;
  }
  else {
    uVar1 = (**(code **)(iVar3 + 0x34))();
    uVar2 = (**(code **)(iVar3 + 0x34))(param_2);
    if (uVar1 != uVar2) {
      return false;
    }
LAB_0001dbdc:
    if (uVar2 != 0xffffffff) {
      uVar1 = *(uint *)(param_1 + 0x20);
      goto LAB_0001dbe4;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = *(uint *)(param_2 + 0x20) & uVar1;
LAB_0001dbe4:
  if (((uVar2 == (uVar1 & uVar2)) && (uVar2 == (*(uint *)(param_2 + 0x20) & uVar2))) &&
     (*(code **)(iVar3 + 0x24) != (code *)0x0)) {
    lVar4 = (**(code **)(iVar3 + 0x24))(param_1,param_2,uVar2,0,2);
    return lVar4 == 0;
  }
  return false;
}
