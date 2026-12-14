// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、isNull、FUN_414d5462、FUN_414e5194、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x414e499a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(QByteArray const&, QByteArray const&) */

QByteArray * QByteArray::replace(QByteArray *param_1,QByteArray *param_2)

{
  int iVar1;
  int *in_r2;
  int local_14;

  iVar1 = isNull(param_1);
  if (iVar1 == 0) {
    local_14 = *in_r2;
    if (*(int *)param_2 != local_14) {
      FUN_414d5462();
      if (*in_r2 == *(int *)param_1) {
        FUN_414e5194(&local_14);
      }
      iVar1 = *(int *)param_2;
      param_1 = (QByteArray *)
                replace(param_1,(char *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4),
                        (char *)(local_14 + *(int *)(local_14 + 0xc)),*(int *)(local_14 + 4));
      FUN_414d7bbc(&local_14);
    }
  }
  return param_1;
}
