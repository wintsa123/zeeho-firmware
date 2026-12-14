// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16bc2、FUN_ram_02e6c108、FUN_ram_02d10ba6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e16f06
// 地址：0x2e16f06
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e16f06(char *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar4;
  char *pcVar3;
  int iVar5;

  if ((param_1 == (char *)0x0) || (param_3 == 0)) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (param_2 < 1) {
    return 0;
  }
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4 + 1;
    if ((*pcVar4 == '\r') || (*pcVar4 == '\x7f')) {
      *pcVar4 = '\x11';
    }
    pcVar4 = pcVar3;
  } while (pcVar3 != param_1 + param_2);
  iVar5 = 0;
  while (iVar1 = FUN_ram_02e16bc2(param_1,param_3,param_2), iVar1 != 0) {
    uVar2 = FUN_ram_02e6c108(param_4);
    iVar5 = iVar5 + 1;
    FUN_ram_02d10ba6(iVar1,param_4,uVar2);
  }
  return iVar5;
}
