// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4e8、0xa48、0x2a0，返回处理结果。
// 名称：FUN_ram_02dcc344
// 地址：0x2dcc344
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02dcc344(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int unaff_gp;

  if (param_1 == 0) {
    pcVar1 = (char *)(unaff_gp + -0x4e8);
  }
  else {
    pcVar1 = (char *)(unaff_gp + -0xa48);
  }
  if (*pcVar1 == '\0') {
    *pcVar1 = '\x01';
    *(int *)(pcVar1 + 0x18) = param_1;
    pcVar1[1] = '\0';
    pcVar1[8] = -1;
    pcVar1[9] = -1;
    pcVar1[10] = -1;
    pcVar1[0xb] = -1;
    pcVar1[0xc] = -1;
    pcVar1[0xd] = -1;
    pcVar1[0xe] = -1;
    pcVar1[0xf] = -1;
    *(undefined4 *)(pcVar1 + 0x10) = param_3;
    *(undefined4 *)(pcVar1 + 0x14) = param_4;
    pcVar1[0x1c] = param_2;
    pcVar1[0x2a0] = '\0';
    pcVar1[0x2a1] = '\0';
    pcVar1[0x2a2] = '\0';
    pcVar1[0x2a3] = '\0';
    pcVar1[0x2a4] = '\0';
    pcVar1[0x2a5] = '\0';
    pcVar1[0x2a6] = '\0';
    pcVar1[0x2a7] = '\0';
    pcVar1[0x2a8] = '\0';
    pcVar1[0x2a9] = '\0';
    pcVar1[0x2aa] = '\0';
    pcVar1[0x2ab] = '\0';
    pcVar1[0x530] = '\0';
    pcVar1[0x531] = '\0';
    pcVar1[0x532] = '\0';
    pcVar1[0x533] = '\0';
    pcVar1[0x534] = '\0';
    pcVar1[0x535] = '\0';
    pcVar1[0x536] = '\0';
    pcVar1[0x537] = '\0';
    pcVar1[0x538] = '\0';
    pcVar1[0x539] = '\0';
    pcVar1[0x53a] = '\0';
    pcVar1[0x53b] = '\0';
    pcVar1[0x544] = '\0';
    pcVar1[0x545] = '\0';
    pcVar1[0x546] = '\0';
    pcVar1[0x547] = '\0';
    pcVar1[0x548] = '\0';
    pcVar1[0x549] = '\0';
    pcVar1[0x54a] = '\0';
    return pcVar1;
  }
  return (char *)0x0;
}
