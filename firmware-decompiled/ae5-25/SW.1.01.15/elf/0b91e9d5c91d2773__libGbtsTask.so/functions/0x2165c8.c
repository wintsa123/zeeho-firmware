// 功能：实现 CsrBtSdReadDeviceListCfmSizeof：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdReadDeviceListCfmSizeof
// 地址：0x2165c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00216616) */

void CsrBtSdReadDeviceListCfmSizeof(int param_1)

{
  uint uVar1;

  if ((param_1 != 0) && (*(uint *)(param_1 + 8) != 0)) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}
