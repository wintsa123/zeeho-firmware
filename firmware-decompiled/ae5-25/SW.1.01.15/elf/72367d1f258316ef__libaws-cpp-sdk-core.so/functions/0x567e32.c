// 功能：校验哈希表内部状态结构：检查哈希/比较函数、分配器非空，容量为2的幂且不小于2，条目数与阈值/负载因子关系自洽，最大探测数为容量-1，负载因子为0.95等条件，全部满足返回1。
// 名称：hash_table_state_is_valid
// 地址：0x567e32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 hash_table_state_is_valid(int *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar4 = *param_1;
    iVar5 = param_1[1];
    iVar6 = param_1[4];
    uVar7 = param_1[5];
    cVar1 = FUN_005647e0(param_1[5]);
    if (((param_1[5] & 0xfffffffU) == 0) || (param_1 != (int *)0xffffffd0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((((((iVar4 == 0) || (iVar5 == 0)) || (iVar6 == 0)) || ((uVar7 < 2 || (cVar1 == '\0')))) ||
        (((uint)param_1[7] < (uint)param_1[6] ||
         (((uint)param_1[5] <= (uint)param_1[7] || (param_1[8] != param_1[5] + -1)))))) ||
       ((*(double *)(param_1 + 10) != 0.95 || (!bVar2)))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
