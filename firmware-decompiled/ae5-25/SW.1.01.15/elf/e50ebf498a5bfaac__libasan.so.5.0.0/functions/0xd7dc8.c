// 功能：实现 __asan_get_report_bp：查询、读取或获取所需数据；操作全局量 DAT_0015ddc8、DAT_0015e278，根据条件分支处理，返回处理结果。
// 名称：__asan_get_report_bp
// 地址：0xd7dc8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_get_report_bp(void)

{
  undefined4 uVar1;

  if (DAT_0015ddc8 == 0x15) {
    uVar1 = DAT_0015e278;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
