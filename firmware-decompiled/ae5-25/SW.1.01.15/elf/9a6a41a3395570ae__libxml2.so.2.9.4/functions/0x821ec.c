// 功能：实现 xmlBufDetach：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufDetach
// 地址：0x821ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufDetach(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((((param_1 == (undefined4 *)0x0) || (param_1[3] == 2)) || (param_1[7] != 0)) ||
     (param_1[8] != 0)) {
    return 0;
  }
  uVar1 = *param_1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return uVar1;
}
