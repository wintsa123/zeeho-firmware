// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：seq_hlist_next_percpu
// 地址：0xc04a8af4
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_hlist_next_percpu(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_4;
  *param_4 = uVar3 + 1;
  param_4[1] = param_4[1] + (uint)(0xfffffffe < uVar3);
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar2 = *param_3 + 1;
    *param_3 = iVar2;
    if (iVar2 < 1) {
      do {
        iVar2 = iVar2 + 1;
        if (*param_2 != 0) {
          return *param_2;
        }
        *param_3 = iVar2;
      } while (iVar2 != 1);
    }
  }
  return iVar1;
}
