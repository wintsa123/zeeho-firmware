// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878，使用字符串 "!"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~"，根据条件分支处理，返回处理结果。
// 名称：FUN_00019b40
// 地址：0x19b40
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00019b40(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 < 0x100) {
    pcVar1 = (char *)FUN_0008b878("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",param_1,param_3,param_4,
                                  param_4);
    uVar2 = 0;
    if (*pcVar1 != '\0') {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
