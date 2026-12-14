// 功能：实现 phydm_dfs_polling_time：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x10420a0、0x16bc。
// 名称：phydm_dfs_polling_time
// 地址：0xdfcb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_polling_time(int param_1)

{
  undefined1 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x10420a0) == 0) {
    uVar1 = 100;
  }
  else {
    uVar1 = 0x28;
  }
  *(undefined1 *)(param_1 + 0x16bc) = uVar1;
  return;
}
