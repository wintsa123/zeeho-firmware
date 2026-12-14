// 功能：模拟播放指定的曲目/索引范围：调用 sr_read_tochdr 与 sr_read_tocentry 解析曲目起止地址，构造并下发 PLAY AUDIO MSF 命令。
// 名称：sr_fake_playtrkind
// 地址：0xc05a4490
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_fake_playtrkind(int param_1,undefined1 *param_2)

{
  int iVar1;
  byte bStack_5e;
  byte bStack_5d;
  undefined1 auStack_5c [2];
  undefined1 uStack_5a;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  byte abStack_50 [2];
  undefined1 uStack_4e;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined1 auStack_44 [3];
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 uStack_28;
  undefined4 uStack_20;

  iVar1 = sr_read_tochdr(param_1,&bStack_5e);
  if (iVar1 == 0) {
    abStack_50[0] = param_2[2];
    if ((uint)abStack_50[0] == (bStack_5d + 1) - (uint)bStack_5e) {
      abStack_50[0] = 0xaa;
      param_2[2] = 0xaa;
    }
    else if (abStack_50[0] != 0xaa) {
      abStack_50[0] = abStack_50[0] + 1;
      param_2[2] = abStack_50[0];
    }
    auStack_5c[0] = *param_2;
    uStack_5a = 2;
    uStack_4e = 2;
    iVar1 = sr_read_tocentry(param_1,auStack_5c);
    if ((iVar1 == 0) && (iVar1 = sr_read_tocentry(param_1,abStack_50), iVar1 == 0)) {
      __memzero(auStack_44,0x2c);
      uStack_41 = uStack_58;
      uStack_40 = uStack_57;
      uStack_3f = uStack_56;
      uStack_3c = uStack_4a;
      uStack_3e = uStack_4c;
      auStack_44[0] = 0x47;
      uStack_28 = 3;
      uStack_20 = 3000;
      sr_do_ioctl(*(undefined4 *)(param_1 + 0x10),auStack_44);
      return;
    }
  }
  return;
}
