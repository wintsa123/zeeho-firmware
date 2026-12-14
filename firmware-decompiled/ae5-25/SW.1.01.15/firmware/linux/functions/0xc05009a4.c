// 功能：清空 keyring：写锁下调用 assoc_array_clear 生成清空编辑，apply_edit 提交并把 keyring payload 配额下调为 0。
// 名称：keyring_clear
// 地址：0xc05009a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyring_clear(int param_1)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x48) == &DAT_c081a888) {
    down_write(param_1 + 0x14);
    uVar1 = assoc_array_clear(param_1 + 0x5c,&DAT_c06dd4d0);
    if (uVar1 < 0xfffff001) {
      if (uVar1 != 0) {
        assoc_array_apply_edit();
      }
      key_payload_reserve(param_1,0);
      uVar1 = 0;
    }
    up_write(param_1 + 0x14);
  }
  else {
    uVar1 = 0xffffffec;
  }
  return uVar1;
}
