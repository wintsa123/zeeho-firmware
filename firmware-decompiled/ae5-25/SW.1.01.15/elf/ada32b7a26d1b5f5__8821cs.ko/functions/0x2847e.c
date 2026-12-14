// 功能：实现 rtw_is_scan_deny：解析输入并执行相应处理流程；调用 ATOMIC_READ，读写参数对象字段，返回处理结果。
// 名称：rtw_is_scan_deny
// 地址：0x2847e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_scan_deny(int param_1)

{
  int iVar1;

  iVar1 = ATOMIC_READ(param_1 + 0x55c);
  return iVar1 != 0;
}
