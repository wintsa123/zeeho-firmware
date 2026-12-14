// 功能：实现 acc_delete_async_array_h_：清理、释放相关资源或注销对象；调用 acc_delete_async，包含循环遍历，读写参数对象字段。
// 名称：acc_delete_async_array_h_
// 地址：0x2f7dc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_delete_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_delete_async(*param_1,iVar1,*param_2);
  return;
}
