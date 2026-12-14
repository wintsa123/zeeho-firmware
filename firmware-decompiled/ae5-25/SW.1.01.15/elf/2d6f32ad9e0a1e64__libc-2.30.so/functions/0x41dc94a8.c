// 功能：实现 __libc_scratch_buffer_set_array_size：检查条件或比较数据并返回判断结果；调用 FUN_41e2ee08、free、coprocessor_movefromRt、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__libc_scratch_buffer_set_array_size
// 地址：0x41dc94a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_scratch_buffer_set_array_size(undefined4 *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint __size;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __size = param_3 * param_2;
  if ((param_2 != 0 && (param_3 | param_2) >> 0x10 != 0) &&
     (uVar2 = FUN_41e2ee08(__size), uVar2 != param_3)) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    *param_1 = param_1 + 2;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[1] = 0x400;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0xc;
    return 0;
  }
  if ((uint)param_1[1] < __size) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      *param_1 = param_1 + 2;
      param_1[1] = 0x400;
      return 0;
    }
    *param_1 = pvVar1;
    param_1[1] = __size;
  }
  return 1;
}
