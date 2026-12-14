// 功能：释放模块参数字符串：仅当参数指向堆上分配的内存时执行 kfree，避免释放静态或内置类型数据。
// 名称：maybe_kfree_parameter
// 地址：0xc042ec64
// 组件：Linux
// 反编译器：Ghidra 12.2

void maybe_kfree_parameter(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = DAT_c0808fd0;
  if ((int **)DAT_c0808fd0 != &DAT_c0808fd0) {
    do {
      if (param_1 == piVar1 + 2) {
        piVar3 = (int *)piVar1[1];
        iVar2 = *piVar1;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar1 = 0x100;
        piVar1[1] = 0x200;
        kfree();
        return;
      }
      piVar1 = (int *)*piVar1;
    } while ((int **)piVar1 != &DAT_c0808fd0);
  }
  return;
}
