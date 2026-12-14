// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d163e、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d1fc0
// 地址：0x415d1fc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1fc0(int param_1,undefined4 param_2)

{
  undefined1 *local_c;

  *(undefined4 *)(param_1 + 0x184) = param_2;
  if (*(int *)(param_1 + 0x80) == 0) {
    local_c = QArrayData::shared_null;
    FUN_415d163e(param_1,4,&local_c,QArrayData::shared_null,param_1);
    FUN_414d7bdc(&local_c);
  }
  return;
}
