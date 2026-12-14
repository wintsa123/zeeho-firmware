// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0004622c、FUN_00049488，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003907c
// 地址：0x3907c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003907c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int local_20;
  int local_1c;

  FUN_00049440(&local_20);
  iVar2 = local_1c;
  iVar1 = local_20;
  iVar3 = FUN_0004622c(0,0,*(undefined4 *)(param_1 + 0x6c));
  iVar4 = *(int *)(iVar3 + 0x10);
  *(int *)(param_1 + 0x6c) = iVar3;
  if ((iVar4 < iVar1) || ((iVar4 <= iVar1 && (*(int *)(iVar3 + 0x14) <= iVar2)))) {
    *param_2 = 0;
    return;
  }
  uVar5 = FUN_00049488(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),local_20,local_1c
                      );
  if ((int)((ulonglong)uVar5 >> 0x20) < (int)(uint)((int)uVar5 == 0)) {
    *param_2 = 1;
  }
  else {
    *param_2 = (int)uVar5;
  }
  return;
}
