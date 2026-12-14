// 功能：实现 direct_fifo_push：设置、写入或发送数据；调用 ExclusiveAccess、hasExclusiveAccess、direct_futex_wake，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_fifo_push
// 地址：0x174d0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_fifo_push(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  uint local_14;

  piVar5 = (int *)(param_1 + 8);
  uVar4 = 0;
  local_14 = 1;
  uVar2 = local_14;
  while( true ) {
    local_14 = uVar2;
    iVar3 = *(int *)(param_1 + 8);
    *param_2 = iVar3;
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar6 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *piVar5 = (int)param_2;
        }
      }
    } while (bVar6);
    if (iVar3 == iVar7) break;
    uVar4 = uVar4 + local_14 & 0x7f;
    local_14 = 0;
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        local_14 = local_14 + 1;
        uVar2 = local_14;
      } while (local_14 < uVar4);
    }
  }
  if (*(int *)(param_1 + 4) == 0 || iVar3 == 0) {
    return 0;
  }
  direct_futex_wake(param_1 + 4,1);
  return 0;
}
