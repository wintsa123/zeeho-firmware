// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000125a8、FUN_000125e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012616
// 地址：0x12616
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00012616(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *local_c;

  iVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar3 == 2) {
    uVar4 = 2;
  }
  else {
    for (local_c = param_2; local_c < param_2 + param_3; local_c = local_c + 1) {
      cVar1 = *local_c;
      if (cVar1 == ' ') {
        if (*(char *)((int)param_1 + 0xd) != ' ') {
          iVar3 = FUN_000125a8((char)param_1[3]);
          if (iVar3 == 0) {
            iVar3 = FUN_000125e2((char)param_1[3]);
            if (iVar3 != 0) {
              param_1[2] = param_1[2] + 1;
            }
          }
          else {
            param_1[1] = param_1[1] + 1;
          }
        }
      }
      else {
        if (((*(char *)((int)param_1 + 0xd) == ' ') &&
            (iVar3 = FUN_000125a8((char)param_1[3]), iVar3 != 0)) && (cVar1 != ' ')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          param_1[2] = param_1[2] + 1;
        }
      }
      *(char *)((int)param_1 + 0xd) = (char)param_1[3];
      *(char *)(param_1 + 3) = cVar1;
    }
    uVar4 = 0;
  }
  return uVar4;
}
