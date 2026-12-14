// 功能：实现 spp_get_connection_by_instance：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：spp_get_connection_by_instance
// 地址：0x143648
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00143694) */

void spp_get_connection_by_instance(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;

  if ((sppAppInstCount != 0) && (puVar1 = sppAppInstData, sppAppInstData._0_4_ != param_1)) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (uVar2 == sppAppInstCount) {
        return;
      }
      puVar1 = (undefined1 *)((int)puVar1 + 4);
    } while (*(int *)puVar1 != param_1);
  }
  return;
}
