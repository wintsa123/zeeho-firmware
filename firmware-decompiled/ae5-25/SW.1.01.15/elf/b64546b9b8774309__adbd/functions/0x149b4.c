// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a4、fdevent_create、FUN_000148c0，使用字符串 "fdevent_destroy"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000149b4
// 地址：0x149b4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000149b4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x10) << 0x15)) {
                    /* WARNING: Subroutine does not return */
    FUN_000145a4("fdevent_destroy","fde %p not created by fdevent_create()\n",param_1);
  }
  FUN_000148c0();
  return;
}
