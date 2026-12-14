// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d80758、FUN_ram_02e6869e，使用字符串 "[PE VCD]: Slow Forward x [%d] , Audio track i…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc246a
// 地址：0x2dc246a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc246a(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x2a4) == 0) {
    iVar1 = FUN_ram_02db2476(param_1,4);
    if ((iVar1 == 0) ||
       (iVar1 = FUN_ram_02d80758(*(undefined4 *)(param_1 + 0x44),param_2,0,0,0x6000000,2,0,0),
       iVar1 < 0)) {
      return 0xfffffff7;
    }
  }
  else {
    FUN_ram_02e6869e("[PE VCD]: Slow Forward x [%d] , Audio track is not support...\n");
  }
  return 0;
}
