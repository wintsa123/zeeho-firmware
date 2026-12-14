// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00081270、FUN_00091294、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000245d8
// 地址：0x245d8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000245d8(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = (char *)*param_2;
  while( true ) {
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    pcVar1 = (char *)FUN_0008b864(pcVar4,0x3a);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    if (*pcVar4 == '\0') {
      pcVar4 = ".";
    }
    uVar2 = FUN_00081270(pcVar4,param_1);
    iVar3 = FUN_00091294();
    pcVar4 = pcVar1;
    if (pcVar1 != (char *)0x0) {
      pcVar4 = pcVar1 + 1;
      *pcVar1 = ':';
    }
    if (iVar3 != 0) break;
    FUN_0008603c(uVar2);
  }
  *param_2 = pcVar4;
  return uVar2;
}
