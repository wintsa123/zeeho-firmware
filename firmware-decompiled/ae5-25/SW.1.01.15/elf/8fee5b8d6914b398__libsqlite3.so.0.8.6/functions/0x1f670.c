// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001d698、FUN_0001f4c8，操作全局量 LAB_0001f692，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f670
// 地址：0x1f670
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001f670(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 9) == '\0') {
    iVar2 = param_2;
    if (param_2 == 0 || *(int *)(iVar3 + 0x30) != 0) {
      return *(int *)(iVar3 + 0x30);
    }
  }
  else {
    FUN_0001f48c();
    iVar2 = extraout_r1;
    if (*(int *)(iVar3 + 0x30) != 0 || param_2 == 0) goto LAB_0001f692;
  }
  uVar1 = FUN_0001d698(0,iVar2,param_2,param_2 >> 0x1f,param_4);
  *(undefined4 *)(iVar3 + 0x30) = uVar1;
  *(undefined4 *)(iVar3 + 0x34) = param_3;
LAB_0001f692:
  if ((*(char *)(param_1 + 9) == '\0') ||
     (iVar2 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar2, iVar2 != 0)) {
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  else {
    FUN_0001f4c8(param_1);
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  return iVar3;
}
