// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000976be、FUN_0008b864，使用字符串 "`"#$%^&*()=+{}[]:;\'|\\<>"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019774
// 地址：0x19774
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00019774(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  iVar2 = FUN_0008b934();
  pcVar4 = (char *)(param_1 + -1);
  iVar5 = 0;
  iVar2 = FUN_000976be((iVar2 + 1) * 2);
  while( true ) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '\0') break;
    iVar3 = FUN_0008b864(" `\"#$%^&*()=+{}[]:;\'|\\<>",cVar1);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar2 + iVar5) = 0x5c;
      iVar5 = iVar5 + 1;
    }
    *(char *)(iVar2 + iVar5) = cVar1;
    iVar5 = iVar5 + 1;
  }
  return iVar2;
}
