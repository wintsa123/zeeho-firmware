// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e600、FUN_00038868，操作全局量 LAB_00038a02，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000389d0
// 地址：0x389d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000389d0(int *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  bVar1 = *(byte *)(iVar3 + 0x42);
  cVar2 = *(char *)(iVar3 + 0x99);
  if (param_2 == 0) {
    iVar3 = *(int *)(iVar3 + 8);
  }
  else {
    iVar3 = FUN_0001e600(iVar3,param_2,cVar2);
  }
  if (iVar3 == 0) {
    iVar4 = 0;
    if (cVar2 == '\0') goto LAB_00038a02;
  }
  else {
    iVar3 = (uint)bVar1 * 0x14 + iVar3;
    iVar4 = iVar3 + -0x14;
    if ((cVar2 == '\0') && (*(int *)(iVar3 + -8) == 0)) {
LAB_00038a02:
      FUN_00038868(param_1,(uint)bVar1,iVar4,param_2);
      return;
    }
  }
  return;
}
