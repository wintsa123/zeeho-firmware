// 功能：实现 spp_Profile_get_channel_by_handle：解析输入并执行相应处理流程；调用 block，操作全局量 DAT_0047f270、DAT_0047f274，根据条件分支处理，包含循环遍历。
// 名称：spp_Profile_get_channel_by_handle
// 地址：0x17f9cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017fa14) */

void spp_Profile_get_channel_by_handle(uint param_1)

{
  uint uVar1;
  int *piVar2;

  if ((DAT_0047f270 != 0) && (*(ushort *)(DAT_0047f274 + 4) != param_1)) {
    piVar2 = &DAT_0047f274;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (uVar1 == DAT_0047f270) {
        return;
      }
      piVar2 = piVar2 + 1;
    } while (*(ushort *)(*piVar2 + 4) != param_1);
  }
  return;
}
