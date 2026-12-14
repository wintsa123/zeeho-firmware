// 功能：实现 lzo1c_compress：转换、编码或序列化数据；调用 _lzo1c_do_compress，操作全局量 PTR__lzo1c_1_compress_func_00033eec，根据条件分支处理，返回处理结果。
// 名称：lzo1c_compress
// 地址：0x19cf8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1c_compress(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_stack_00000004;

  if (in_stack_00000004 - 1U < 9) {
    piVar2 = (int *)(&PTR__lzo1c_1_compress_func_00033eec)[in_stack_00000004 - 1U];
  }
  else {
    if (in_stack_00000004 != -1) {
      return 0xffffffff;
    }
    piVar2 = &_lzo1c_1_compress_func;
  }
  if (*piVar2 == 0) {
    return 0xffffffff;
  }
  uVar1 = _lzo1c_do_compress();
  return uVar1;
}
