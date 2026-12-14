// 功能：处理 LNEXT 后的下一个字符：清除 LNEXT 标志，对该字符绕过特殊处理并支持 IUCLC/ECHOCTL 等大小写与回显转换
// 名称：n_tty_receive_char_lnext
// 地址：0xc05552c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_receive_char_lnext(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  *(byte *)(*(int *)(param_1 + 0x164) + 0x41) = *(byte *)(*(int *)(param_1 + 0x164) + 0x41) & 0xfe;
  if (param_3 != 0) {
    n_tty_receive_char_flagged();
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x70);
  if ((int)(uVar2 << 0x1a) < 0) {
    param_2 = param_2 & 0x7f;
  }
  if ((((int)(uVar2 << 0x16) < 0) && (*(int *)(param_1 + 0x7c) << 0x10 < 0)) &&
     ((int)((uint)(byte)(&DAT_c06e3e60)[param_2] << 0x1f) < 0)) {
    param_2 = param_2 + 0x20 & 0xff;
  }
  puVar3 = *(uint **)(param_1 + 0x164);
  if (((*(byte *)(param_1 + 0x124) & 3) == 1) && ((uVar2 & 0xc00) == 0xc00)) {
    start_tty(param_1);
    process_echoes(param_1);
  }
  if (*(int *)(param_1 + 0x7c) << 0x1c < 0) {
    if ((int)((uint)*(byte *)((int)puVar3 + 0x41) << 0x1e) < 0) {
      *(undefined1 *)((int)puVar3 + (puVar3[3] & 0xfff) + 0x1244) = 0x2f;
      puVar3[3] = puVar3[3] + 1;
      *(byte *)((int)puVar3 + 0x41) = *(byte *)((int)puVar3 + 0x41) & 0xfd;
    }
    if (puVar3[2] == *puVar3) {
      *(undefined1 *)((int)puVar3 + (puVar3[3] & 0xfff) + 0x1244) = 0xff;
      uVar2 = puVar3[3];
      puVar3[3] = uVar2 + 1;
      *(undefined1 *)((int)puVar3 + (uVar2 + 1 & 0xfff) + 0x1244) = 0x81;
      puVar3[3] = puVar3[3] + 1;
    }
    echo_char(param_2,param_1);
    commit_echoes(param_1);
  }
  if (param_2 == 0xff) {
    uVar2 = *puVar3;
    if ((*(uint *)(param_1 + 0x70) & 8) != 0) {
      uVar1 = uVar2 & 0xfff;
      uVar2 = uVar2 + 1;
      *(undefined1 *)((int)puVar3 + uVar1 + 0x42) = 0xff;
    }
  }
  else {
    uVar2 = *puVar3;
  }
  *(char *)((int)puVar3 + (uVar2 & 0xfff) + 0x42) = (char)param_2;
  *puVar3 = uVar2 + 1;
  return;
}
