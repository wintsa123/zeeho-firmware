// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30、FUN_0008b864，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090c10
// 地址：0x90c10
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00090c10(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == (char *)0x0) {
    uVar3 = 1;
  }
  else {
    if ((*param_2 == 'n') && (param_2[1] == 'o')) {
      param_2 = param_2 + 2;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    while( true ) {
      pcVar1 = (char *)FUN_00097a30(param_2,param_1);
      if (pcVar1 != (char *)0x0) {
        if (*pcVar1 == '\0') {
          return uVar3;
        }
        if (*pcVar1 == ',') {
          return uVar3;
        }
      }
      iVar2 = FUN_0008b864(param_2,0x2c);
      if (iVar2 == 0) break;
      param_2 = (char *)(iVar2 + 1);
    }
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}
