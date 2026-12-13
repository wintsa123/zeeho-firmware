// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：ATT_ADD_REQ_TSizeof
// 地址：0x21a388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0021a3ba) */

void ATT_ADD_REQ_TSizeof(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    }
  }
  return;
}
