// 功能：在给定剩余缓冲长度限制下安全计算 SDP 数据元素总长度，越界时返回安全上限值。
// 名称：de_get_len_safe
// 地址：0x614e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint de_get_len_safe(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = de_get_header_size();
  if (((param_2 < uVar1) || (uVar2 = de_get_data_size(param_1), param_2 < uVar2)) ||
     (param_2 < uVar2 + uVar1)) {
    return 0;
  }
  return uVar2 + uVar1;
}
