// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0009c08c，使用字符串 "%2u) %s "，并访问全局量 DAT_000a6939，根据条件分支处理。
// 名称：FUN_0001b5b4
// 地址：0x1b5b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b5b4(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  iVar3 = 1;
  puVar4 = &DAT_000a6939;
  do {
    pcVar1 = puVar4 + 7;
    puVar4 = puVar4 + 7;
    if (*pcVar1 != '\0') {
      FUN_0008a950("%2u) %s\n",iVar3,puVar4);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
  uVar2 = FUN_0009c08c();
  FUN_0008a950("%2u) %s\n",uVar2,"RTMAX");
  return;
}
