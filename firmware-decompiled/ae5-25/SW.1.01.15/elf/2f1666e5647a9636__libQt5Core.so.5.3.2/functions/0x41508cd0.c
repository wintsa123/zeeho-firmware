// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_4150616a、QMutex::lock、FUN_4150b17c、FUN_4150b1cc、FUN_4150b36c，操作全局量 DAT_4178d53c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41508cd0
// 地址：0x41508cd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508cd0(int *param_1,undefined *param_2)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined *local_1c;

  if (*param_1 == 0) {
    local_1c = param_2;
    iVar1 = FUN_4150616a();
    if (iVar1 != 0) {
      local_1c = &DAT_4178d53c;
      QMutex::lock();
      local_1c = (undefined *)((uint)local_1c | 1);
      iVar1 = FUN_4150616a();
      iVar5 = iVar1 + 8;
      FUN_4150b17c(iVar5);
      piVar2 = (int *)FUN_4150b1cc(iVar5,param_1 + 1,0);
      iVar4 = *piVar2;
      FUN_4150b17c(iVar5);
      if (iVar4 == *(int *)(iVar1 + 8)) {
        *param_1 = 0;
      }
      else {
        iVar5 = *(int *)(iVar4 + 0x18);
        *(undefined4 *)(iVar4 + 0x18) = 0;
        FUN_4150b36c(iVar1,iVar4 + 0x14);
        *param_1 = iVar5;
        if (iVar5 != 0) {
          FUN_414d7b82(iVar5);
        }
      }
      FUN_41506156(&local_1c);
    }
    if (*param_1 == 0) {
      pvVar3 = operator_new(0x80);
      FUN_41508738(pvVar3,param_1 + 1);
      *param_1 = (int)pvVar3;
    }
    FUN_415061e4(param_1 + 7,*param_1);
  }
  return;
}
