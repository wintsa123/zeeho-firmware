// 功能：将调用转交给 rtw_division64，不传入参数。
// 名称：phydm_division64
// 地址：0xd08d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_division64(void)

{
  rtw_division64();
  return;
}
