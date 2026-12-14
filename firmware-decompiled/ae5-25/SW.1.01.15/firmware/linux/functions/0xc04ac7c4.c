// 功能：splice 写入 actor：取输出文件 f_op 的 splice_write 回调(file+0x14 取 f_op，+0x58 取回调)，为空时使用 default_file_splice_write；以 (pipe, 目标文件, 偏移, 长度/标志等 sd 字段) 调用它完成从 pipe 到文件的直接写入。
// 名称：direct_splice_actor
// 地址：0xc04ac7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void direct_splice_actor(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_2[3] + 0x14) + 0x58);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = default_file_splice_write + 1;
  }
  (*pcVar1)(param_1,param_2[3],param_2[6],*param_2,param_2[2]);
  return;
}
