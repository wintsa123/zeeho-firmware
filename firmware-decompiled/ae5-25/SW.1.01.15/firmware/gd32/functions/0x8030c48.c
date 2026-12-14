// 功能：先后两次提交音频命令 0xf7，间隔 300 个计时单位，供退出下载流程使用。
// 名称：FUN_08030c48
// 地址：0x8030c48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030c48(void)

{
  undefined4 in_r3;

  FUN_080301ca(0xf7,0,0,in_r3,in_r3);
  FUN_0803b908(300);
  FUN_080301ca(0xf7,0);
  return;
}
