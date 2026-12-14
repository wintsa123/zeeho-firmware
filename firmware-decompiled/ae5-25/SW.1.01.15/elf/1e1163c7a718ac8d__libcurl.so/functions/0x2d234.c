// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003caa0、FUN_0002c9d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d234
// 地址：0x2d234
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002d234(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int iVar4;
  char *local_148;
  undefined4 local_144;
  undefined2 local_140;
  char local_12c [264];

  if (param_2 == 0) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 0x1a0);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  while( true ) {
    local_140 = local_140 & 0xfe;
    local_144 = 0x100;
    local_12c[0] = '\0';
    local_148 = local_12c;
    iVar1 = (*pcVar2)(param_1,&local_148,*(undefined4 *)(param_1 + 0x1a4));
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        iVar1 = 0x2a;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    iVar4 = 0x7fffffff;
    iVar1 = 0;
    if (*local_148 == '\0') break;
    uVar3 = 0;
    if (local_140._1_1_ != '\0') {
      iVar4 = FUN_0003caa0((int)&local_140 + 1);
      iVar1 = iVar4 >> 0x1f;
      uVar3 = extraout_r3;
    }
    iVar1 = FUN_0002c9d8(param_2,local_148,(byte)local_140 & 1,uVar3,iVar4,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
    pcVar2 = *(code **)(param_1 + 0x1a0);
  }
  return 0x2b;
}
