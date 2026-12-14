// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d7ce22、FUN_ram_02db24c6、FUN_ram_02d1adb8、FUN_ram_02e6ecc0，使用字符串 "Err [%s] [%d] "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc32bc
// 地址：0x2dc32bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc32bc(int param_1)

{
  int iVar1;
  undefined4 local_1c;

  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x24c),0xffffffff);
  FUN_ram_02d7ce22(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  FUN_ram_02db24c6(param_1,2);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x24c));
  if (*(int *)(param_1 + 0x324) != 0) {
    iVar1 = FUN_ram_02e6ecc0();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err [%s] [%d]\n","_PE_CDDA_CloseDev",0x6cb);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
  }
  FUN_ram_02d2cf62(5,&local_1c);
  FUN_ram_02e472a8(4,local_1c,0);
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_ram_02dc2c30(param_1);
  FUN_ram_02e6869e("[PE]: UnSet Track Info Successful\n");
  return 0;
}
