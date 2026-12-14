// 功能：实现 BN_abs_is_word：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BN_abs_is_word
// 地址：0x90850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_abs_is_word(undefined4 *param_1,int param_2)

{
  if ((param_1[1] == 1) && (*(int *)*param_1 == param_2)) {
    return true;
  }
  return param_2 == 0 && param_1[1] == 0;
}
