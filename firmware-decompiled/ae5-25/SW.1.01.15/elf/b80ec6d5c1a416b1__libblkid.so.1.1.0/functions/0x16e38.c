// 功能：实现 blkid_dev_iterate_end：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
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
