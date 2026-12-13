// 功能：功能未能确认；检查条件 *param_1 == 0x1a5284c。
// 名称：blkid_dev_iterate_end
// 地址：0x16e38
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_dev_iterate_end(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0x1a5284c) {
    free((void *)param_1[2]);
    free((void *)param_1[3]);
    free(param_1);
    return;
  }
  return;
}
