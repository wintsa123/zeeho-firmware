// 功能：遍历并释放证书链节点中由 0x4f89f4 分配的扩展名，再调用 0x4f7fdc 释放节点
// 名称：FUN_00476cde
// 地址：0x476cde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00476cde(int param_1)

{
  int iVar1;
  int local_c;

  if (param_1 != 0) {
    local_c = *(int *)(param_1 + 4);
    while (local_c != 0) {
      iVar1 = FUN_004f89f4(local_c + 0x40);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(local_c + 0x50);
      iVar1 = FUN_004f7fdc(&local_c,0x54);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      local_c = *(int *)(param_1 + 4);
    }
  }
  return 0;
}
