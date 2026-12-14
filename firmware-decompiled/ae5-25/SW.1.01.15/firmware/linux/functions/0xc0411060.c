// 功能：生成 ARM 分支指令编码：按目标与源地址计算偏移，超出 ±32MB 范围时打印慢路径警告并返回 0
// 名称：__arm_gen_branch
// 地址：0xc0411060
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __arm_gen_branch(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if ((param_2 - param_1) + 0xfffffcU < 0x1ffffff) {
    uVar2 = (param_2 - param_1) - 4;
    uVar3 = (int)uVar2 >> 0x18;
    uVar1 = (~(uVar3 ^ (int)uVar2 >> 0x17) & 1) << 0xd | (~(uVar3 ^ (int)uVar2 >> 0x16) & 1) << 0xb
            | (uVar2 & 0xfff) >> 1;
    if (param_3 == 0) {
      uVar1 = uVar1 | 0x9000;
    }
    else {
      uVar1 = uVar1 | 0xd000;
    }
    uVar1 = uVar1 | ((uVar2 & 0x3fffff) >> 0xc | (uVar3 & 1) << 10) << 0x10 | 0xf0000000;
  }
  else {
    uVar1 = 0;
    if (DAT_c08346c8 == '\0') {
      DAT_c08346c8 = 1;
      warn_slowpath_null("arch/arm/kernel/insn.c",0xe,1,&DAT_c08346c8,param_4);
      return 0;
    }
  }
  return uVar1;
}
