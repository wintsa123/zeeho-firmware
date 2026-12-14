// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ba80、FUN_0008b6e8、FUN_0009d99a、FUN_0008ccdc，操作全局量 LAB_000995a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099570
// 地址：0x99570
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00099570(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  undefined1 auStack_140 [4];
  undefined4 local_13c;
  undefined2 local_138;
  char local_136;
  undefined1 auStack_135 [10];
  char acStack_12b [267];

  uVar1 = FUN_0008ba80(param_2,0xff);
  if ((uVar1 != 0) && (*(char *)(param_2 + (uVar1 - 1)) == '.')) {
    uVar1 = uVar1 - 1;
  }
  iVar4 = uVar1 + 0x11;
  if (uVar1 != 0) {
    iVar4 = uVar1 + 0x12;
  }
  if ((((uVar1 < 0xfe) && (iVar4 <= in_stack_00000010)) && (param_1 < 0x10)) &&
     ((param_3 < 0x100 && (param_4 < 0x100)))) {
    FUN_0008b6e8(&local_138,0,iVar4);
    auStack_135[2] = 1;
    local_136 = (char)param_1 * '\b' + '\x01';
    FUN_0009d99a(acStack_12b,param_2,uVar1);
    iVar2 = 0xd;
    while( true ) {
      if (auStack_135[iVar2 + -3] == '\0') break;
      for (iVar3 = iVar2; (auStack_135[iVar3 + -3] != '\0' && (auStack_135[iVar3 + -3] != '.'));
          iVar3 = iVar3 + 1) {
      }
      if (0x3e < (iVar3 - iVar2) - 1U) goto LAB_000995a8;
      auStack_140[iVar2 + 7] = (char)(iVar3 - iVar2);
      iVar2 = iVar3 + 1;
    }
    auStack_135[iVar2 + -2] = (char)param_4;
    auStack_135[iVar2] = (char)param_3;
    FUN_0008ccdc(0,auStack_140);
    local_13c = local_13c + (local_13c >> 0x10);
    local_138 = (ushort)((local_13c & 0xff) << 8) | (ushort)(local_13c >> 8) & 0xff;
    FUN_0009d99a(in_stack_0000000c,&local_138,iVar4);
  }
  else {
LAB_000995a8:
    iVar4 = -1;
  }
  return iVar4;
}
