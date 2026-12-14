// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004090a，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：FUN_0002b98e
// 地址：0x2b98e
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002b98e(int *param_1)

{
  undefined4 *puVar1;
  uint local_10;
  int local_c;

  puVar1 = (undefined4 *)param_1[1];
  switch(*param_1) {
  case 0:
    local_10 = puVar1[3] << 0x14;
    for (local_c = 0; local_c < (int)puVar1[3]; local_c = local_c + 1) {
      local_10 = local_10 ^ (uint)*(byte *)(local_c + puVar1[4]) << ((local_c * 3) % 0x18 & 0xffU);
    }
    break;
  case 1:
    local_10 = FUN_0004090a(*puVar1);
    break;
  case 2:
    local_10 = FUN_0004090a(puVar1[1]);
    break;
  case 3:
    local_10 = puVar1[2];
    break;
  default:
    return 0;
  }
  return local_10 & 0x3fffffff | *param_1 << 0x1e;
}
