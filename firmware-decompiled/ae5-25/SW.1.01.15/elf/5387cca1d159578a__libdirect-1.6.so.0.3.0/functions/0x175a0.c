// 功能：实现 direct_fifo_pop：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_fifo_pop
// 地址：0x175a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_pop(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_10;
  uint local_c;

  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)(param_1 + 8);
  local_10 = 1;
  local_c = 0;
  iVar2 = local_10;
  while( true ) {
    local_10 = iVar2;
    uVar6 = *puVar3;
    do {
      ExclusiveAccess(puVar4);
      puVar7 = (undefined4 *)*puVar4;
      bVar5 = false;
      if (puVar7 == puVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        bVar5 = true;
        if (bVar1) {
          bVar5 = false;
          *puVar4 = uVar6;
        }
      }
    } while (bVar5);
    if (puVar3 == puVar7) break;
    local_c = local_c + local_10 & 0x7f;
    local_10 = 0;
    iVar2 = 0;
    if (local_c != 0) {
      do {
        local_10 = local_10 + 1;
        iVar2 = local_10;
      } while (local_10 < (int)local_c);
    }
  }
  *puVar3 = 0;
  return;
}
