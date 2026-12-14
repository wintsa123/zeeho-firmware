// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26c80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e270f8
// 地址：0x2e270f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e270f8(int param_1)

{
  code *pcVar1;
  int unaff_gp;

  if (*(byte *)(param_1 + 0xec) < 4) {
    FUN_ram_02e26c80();
    return;
  }
  if (*(byte *)(param_1 + 0xec) == 4) {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6ec);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf0),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6f4);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf1),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6fc);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf2),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x704);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf3),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x70c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf4),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x714);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf5),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x71c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf6),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x724);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf7),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x72c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf8),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x734);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xf9),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x73c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xfa),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x744);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xfb),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x74c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xfc),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x754);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xfd),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x75c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xfe),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x764);
    (*pcVar1)(*(undefined1 *)(param_1 + 0xff),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x76c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x100),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x774);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x101),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x77c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x102),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x784);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x103),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x78c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x104),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x794);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x105),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x79c);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x106),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7a4);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x107),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7ac);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x108),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7b4);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x109),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7bc);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x10a),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7c4);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x10b),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7cc);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x10c),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7d4);
    (*pcVar1)(*(undefined1 *)(param_1 + 0x10d),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x844);
    (*pcVar1)(1,pcVar1);
    return;
  }
  return;
}
