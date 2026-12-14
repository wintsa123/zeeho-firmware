// 功能：实现 fts64_set：设置、写入或发送数据；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fts64_set
// 地址：0x41e01f3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fts64_set(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < 5) {
    *(short *)(param_2 + 0x42) = (short)param_3;
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
  return 1;
}
