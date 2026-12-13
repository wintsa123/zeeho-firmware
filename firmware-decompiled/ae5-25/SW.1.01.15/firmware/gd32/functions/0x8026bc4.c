// 功能：遍历配置项标志，存在仍待处理的标记时返回假。
// 名称：FUN_08026bc4
// 地址：0x8026bc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08026bc4(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if ((&DAT_20005734)[bVar1] == '\x01') {
      return false;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0xb);
  return DAT_2000576c == '\x01';
}
