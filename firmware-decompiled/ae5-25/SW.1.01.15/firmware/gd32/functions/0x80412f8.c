// 功能：编码仪表升级状态并经 0x801c154 写入 0x200011bf，0x8019eac 将低两位装入输出字节 6 的位 5 至 6。
// 名称：FUN_080412f8
// 地址：0x80412f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080412f8(int param_1)

{
  // 0x80287b8 记录 DASH_UpgradeSts=1 后传 1，定时回调 0x802877c 传 0 清除。
  if (param_1 == 1) {
    FUN_0801c154(2);
  }
  // 0x802ae48 的 StartEntryUpgrade 和 0x8028aa0 的分支 7 都传 2。
  else if (param_1 == 2) {
    FUN_0801c154(1);
  }
  else {
    FUN_0801c154(0);
  }
  return;
}
