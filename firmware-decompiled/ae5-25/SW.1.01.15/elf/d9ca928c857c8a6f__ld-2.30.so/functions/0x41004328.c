// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012980、FUN_41012af4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41004328
// 地址：0x41004328
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41004328(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (*param_1 == '{') {
    iVar1 = FUN_41012980(param_2);
    iVar2 = FUN_41012af4(param_1 + 1,param_2,iVar1);
    if (iVar2 == 0) {
      if ((param_1 + 1)[iVar1] == '}') {
        return iVar1 + 2;
      }
      return 0;
    }
  }
  else {
    iVar1 = FUN_41012980(param_2);
    iVar2 = FUN_41012af4(param_1,param_2,iVar1);
    if ((iVar2 == 0) && (uVar3 = (uint)(byte)param_1[iVar1], 0x19 < (uVar3 & 0xffffffdf) - 0x41)) {
      bVar4 = 0x5e < uVar3;
      if (uVar3 != 0x5f) {
        bVar4 = 8 < uVar3 - 0x30;
      }
      if (!bVar4 || (uVar3 == 0x5f || uVar3 - 0x30 == 9)) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 0;
}
