// 功能：实现 acc_create_async_array_h_：初始化、分配或创建对象并建立所需关联；调用 acc_create_async，包含循环遍历，读写参数对象字段。
// 名称：acc_create_async_array_h_
// 地址：0x2f688
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_create_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_create_async(*param_1,iVar1,*param_2);
  return;
}
