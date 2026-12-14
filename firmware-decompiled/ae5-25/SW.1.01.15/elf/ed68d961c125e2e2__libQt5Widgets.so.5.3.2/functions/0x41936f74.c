// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193be70、QMapNodeBase::previousNode、FUN_4193beba、FUN_4193bf5e、FUN_4193bf16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41936f74
// 地址：0x41936f74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41936f74(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *local_28;
  int *local_24;

  if (*(int *)(*param_2 + 4) == 0) {
    bVar3 = true;
  }
  else {
    local_28 = param_1;
    local_24 = param_2;
    FUN_4193be70(param_2);
    bVar3 = true;
    do {
      iVar1 = QMapNodeBase::previousNode();
      local_28 = *(int **)(iVar1 + 0x10);
      if ((char)local_28[4] == '\0') {
        if ((param_4 != 0) && (local_28[1] + *(int *)(iVar1 + 0xc) != 0)) {
          local_24 = (int *)-local_28[1];
          FUN_4193beba(param_2,&local_24,&local_28);
          iVar1 = FUN_4193bf5e(param_2,iVar1);
        }
        if (bVar3 != false) {
          bVar3 = *local_28 != param_3;
        }
      }
      else {
        iVar1 = FUN_4193bf5e(param_2,iVar1);
      }
      iVar2 = FUN_4193bf16(param_2);
    } while (iVar1 != iVar2);
  }
  return bVar3;
}
