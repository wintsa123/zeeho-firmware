// 功能：实现 MCB_GetConfigFromFixedCid：查询、读取或获取所需数据；调用 block，包含循环遍历。
// 名称：MCB_GetConfigFromFixedCid
// 地址：0x26f254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026f28e) */

void MCB_GetConfigFromFixedCid(uint param_1)

{
  int *piVar1;

  for (piVar1 = (int *)mcb._136_4_;
      (piVar1 != (int *)0x0 && (*(ushort *)((int)piVar1 + 6) != param_1)); piVar1 = (int *)*piVar1)
  {
  }
  return;
}
