// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd、0xfffffff7、0xffffffdf，返回处理结果。
// 名称：FUN_000c3092
// 地址：0xc3092
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c3092(uint param_1)

{
  if (((((param_1 & 0xfffffffd) == 1) || ((param_1 & 0xfffffff7) == 7)) ||
      ((param_1 & 0xffffffdf) == 0x1f)) ||
     ((((param_1 & 0xffffff7f) == 0x7f || ((param_1 & 0xfffffdff) == 0x1ff)) ||
      (((param_1 & 0xfffff7ff) == 0x7ff || ((param_1 & 0xffffdfff) == 0x1fff)))))) {
    return true;
  }
  return param_1 == 0x7fff;
}
