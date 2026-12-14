// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001222c、FUN_000122bc、FUN_00012396、ExclusiveAccess、hasExclusiveAccess，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000130f4
// 地址：0x130f4
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_000130f4(undefined4 param_1,QArrayData *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  QArrayData *local_c;

  local_c = param_2;
  switch(param_2) {
  case (QArrayData *)0x0:
    FUN_0001222c(param_1,**(undefined4 **)(param_3 + 4),**(undefined4 **)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0xc));
    break;
  case (QArrayData *)0x1:
    FUN_000122bc(param_1,**(undefined4 **)(param_3 + 4),**(undefined4 **)(param_3 + 8));
    break;
  case (QArrayData *)0x2:
    FUN_00012396(param_1,*(undefined4 *)(param_3 + 4));
    break;
  case (QArrayData *)0x3:
    local_c = (QArrayData *)&QArrayData::shared_null;
    FUN_00012396(param_1,&local_c);
    if (*(int *)local_c != 0) {
      if (*(int *)local_c == -1) {
        return;
      }
      do {
        ExclusiveAccess(local_c);
        iVar2 = *(int *)local_c;
        bVar1 = (bool)hasExclusiveAccess(local_c);
      } while (!bVar1);
      *(int *)local_c = iVar2 + -1;
      if (iVar2 + -1 != 0) {
        return;
      }
    }
    QArrayData::deallocate(local_c,2,4);
    break;
  case (QArrayData *)0x4:
    FUN_00012740(param_1,*(undefined4 *)(param_3 + 4),param_3,&__DT_PLTGOT,param_1);
  }
  return;
}
