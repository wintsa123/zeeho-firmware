// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878，使用字符串 "\t !"$&\'()*-:;<=>?[\\]`|}~"，并访问全局量 DAT_000a54ae，根据条件分支处理。
// 名称：FUN_000553c8
// 地址：0x553c8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000553c8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;

  if (param_1 == 0x100) {
    return 0xb;
  }
  if (param_1 == 0x101) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_1 + 0x7fU & 0xff;
    if (uVar2 < 8) {
      return 0xc;
    }
    pcVar1 = (char *)FUN_0008b878("\t\n !\"$&\'()*-:;<=>?[\\]`|}~",param_1,param_3,uVar2,param_4);
    if (*pcVar1 == '\0') {
      return 0;
    }
    uVar2 = (uint)(byte)pcVar1[0x1a];
  }
  return (int)(uint)(ushort)(&DAT_000a54ae)[uVar2] >> ((param_2 & 0x3f) << 2) & 0xf;
}
