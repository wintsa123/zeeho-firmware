// 功能：打开 /proc/iomem 的 seq_file：绑定 r_start/r_next/r_show 资源遍历操作，并将私有数据设为 iomem 资源根。
// 名称：iomem_open
// 地址：0xc0421a00
// 组件：Linux
// 反编译器：Ghidra 12.2

void iomem_open(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = seq_open(param_2,&PTR_r_start_1_c06cff64);
  if (iVar1 == 0) {
    *(undefined **)(*(int *)(param_2 + 0x78) + 0x48) = &DAT_c0807838;
  }
  return;
}
