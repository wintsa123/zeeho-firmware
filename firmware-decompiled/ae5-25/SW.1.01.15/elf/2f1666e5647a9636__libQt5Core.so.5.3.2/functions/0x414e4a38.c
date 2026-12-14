// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、FUN_414d5462、FUN_414e5194、FUN_414e5162、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：replace
// 地址：0x414e4a38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(char const*, QByteArray const&) */

undefined4 __thiscall QByteArray::replace(QByteArray *this,char *param_1,QByteArray *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = *(int *)param_2;
  FUN_414d5462();
  if (*(int *)param_2 == *(int *)this) {
    FUN_414e5194(&local_14);
  }
  iVar1 = FUN_414e5162(param_1);
  uVar2 = replace(this,param_1,iVar1,(char *)(local_14 + *(int *)(local_14 + 0xc)),
                  *(int *)(local_14 + 4));
  FUN_414d7bbc(&local_14);
  return uVar2;
}
