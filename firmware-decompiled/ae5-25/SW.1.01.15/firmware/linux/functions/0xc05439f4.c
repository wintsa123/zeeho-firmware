// 功能：在 CPU 使用前同步 scatterlist：用 sg_next 遍历每个条目并调用 swiotlb_sync_single 把数据从设备可见缓冲区同步回 CPU。
// 名称：swiotlb_sync_sg_for_cpu
// 地址：0xc05439f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_sync_sg_for_cpu(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (0 < param_3) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      swiotlb_sync_single(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),
                          param_4,0);
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
