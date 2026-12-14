// 功能：实现 jcopy_sample_rows：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jcopy_sample_rows
// 地址：0x3d1fc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jcopy_sample_rows(int param_1,int param_2,int param_3,int param_4,int param_5,size_t param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_3 + param_4 * 4);
  puVar2 = (undefined4 *)(param_1 + param_2 * 4);
  if (0 < param_5) {
    do {
      memcpy((void *)*puVar1,(void *)*puVar2,param_6);
      param_5 = param_5 + -1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (param_5 != 0);
  }
  return;
}
