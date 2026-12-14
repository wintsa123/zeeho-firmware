// 功能：实现 direct_fifo_pull：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_fifo_pull
// 地址：0x17538
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 * direct_fifo_pull(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 8);
    do {
      puVar4 = (undefined4 *)*puVar3;
      do {
        ExclusiveAccess(puVar3);
        puVar6 = (undefined4 *)*puVar3;
        bVar5 = false;
        if (puVar6 == puVar4) {
          bVar1 = (bool)hasExclusiveAccess(puVar3);
          bVar5 = true;
          if (bVar1) {
            bVar5 = false;
            *puVar3 = 0;
          }
        }
      } while (bVar5);
    } while (puVar4 != puVar6);
    if (puVar4 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar4;
      puVar3 = puVar4;
      if ((undefined4 *)*puVar4 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        while( true ) {
          puVar4 = puVar2;
          *puVar3 = puVar6;
          if ((undefined4 *)*puVar4 == (undefined4 *)0x0) break;
          puVar6 = puVar3;
          puVar2 = (undefined4 *)*puVar4;
          puVar3 = puVar4;
        }
      }
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      return puVar4;
    }
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *puVar3;
  }
  return puVar3;
}
