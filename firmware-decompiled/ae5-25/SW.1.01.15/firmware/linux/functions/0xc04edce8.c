// 功能：读取 file_blob。
// 名称：read_file_blob
// 地址：0xc04edce8
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_file_blob(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;

  puVar2 = *(undefined4 **)(param_1 + 0x78);
  iVar1 = debugfs_use_file_start(*(undefined4 *)(param_1 + 0xc),&uStack_1c);
  if (iVar1 == 0) {
    iVar1 = simple_read_from_buffer(param_2,param_3,param_4,*puVar2,puVar2[1]);
  }
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  return iVar1;
}
