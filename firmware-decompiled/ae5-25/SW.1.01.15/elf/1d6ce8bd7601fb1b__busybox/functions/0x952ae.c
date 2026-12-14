// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878，操作全局量 LAB_000952d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000952ae
// 地址：0x952ae
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000952ae(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar2 = (char *)FUN_0008b878(param_1,0x5c);
  pcVar4 = pcVar2;
  do {
    if (*pcVar2 == '\\') {
      pcVar3 = pcVar4 + 1;
      if (pcVar2[1] == '\0') {
        *pcVar4 = '\\';
        pcVar2 = pcVar2 + 1;
        pcVar4 = pcVar3;
        goto LAB_000952d8;
      }
      *pcVar4 = pcVar2[1];
      pcVar2 = pcVar2 + 2;
    }
    else {
LAB_000952d8:
      cVar1 = *pcVar2;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      pcVar2 = pcVar2 + 1;
    }
    pcVar4 = pcVar3;
  } while( true );
}
