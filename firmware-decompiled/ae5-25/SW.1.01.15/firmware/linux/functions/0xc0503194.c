// 功能：request_key_auth 类型的 describe 回调：若 payload 存在则输出前缀、key 描述，以及已实例化时的 pid 与 callout info 长度信息到 seq_file。
// 名称：request_key_auth_describe
// 地址：0xc0503194
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_key_auth_describe(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    seq_puts(param_2,&DAT_c075e064);
    seq_puts(param_2,*(undefined4 *)(param_1 + 0x4c));
    if (*(short *)(param_1 + 0x40) == 1) {
      seq_printf(param_2," pid:%d ci:%zu",*(undefined4 *)(iVar1 + 0x14),
                 *(undefined4 *)(iVar1 + 0x10));
      return;
    }
  }
  return;
}
