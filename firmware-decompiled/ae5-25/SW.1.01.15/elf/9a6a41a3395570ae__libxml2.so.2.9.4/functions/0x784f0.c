// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078350，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000784f0
// 地址：0x784f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000784f0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_1018 [4095];
  undefined1 local_19;

  pcVar5 = local_1018;
  pcVar4 = *(char **)(param_1 + 0x30);
  do {
    if (*(char **)(param_1 + 0x2c) == pcVar4) {
      iVar2 = FUN_00078350(param_1);
      if (iVar2 == 0) {
        if (pcVar5 == local_1018) {
          return 0;
        }
        *pcVar5 = '\0';
        uVar3 = (*xmlMemStrdup)(local_1018);
        return uVar3;
      }
      if (iVar2 == -1) {
        return 0;
      }
      pcVar4 = *(char **)(param_1 + 0x30);
    }
    *(char **)(param_1 + 0x30) = pcVar4 + 1;
    cVar1 = *pcVar4;
    *pcVar5 = cVar1;
    if (cVar1 == '\n') {
      *pcVar5 = '\0';
      uVar3 = (*xmlMemStrdup)(local_1018);
      return uVar3;
    }
    if (cVar1 != '\r') {
      pcVar5 = pcVar5 + 1;
    }
    pcVar4 = pcVar4 + 1;
  } while ((int)pcVar5 - (int)local_1018 < 0xfff);
  local_19 = 0;
  uVar3 = (*xmlMemStrdup)(local_1018);
  return uVar3;
}
