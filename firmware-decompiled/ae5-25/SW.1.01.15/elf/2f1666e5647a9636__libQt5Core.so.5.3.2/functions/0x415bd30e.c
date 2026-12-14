// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_415bd89c、QByteArray::truncate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bd30e
// 地址：0x415bd30e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bd30e(QByteArray *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  QByteArray *local_20;
  undefined2 *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  QByteArray::QByteArray(param_1,param_3 * 3,0);
  local_20 = (QByteArray *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  puVar3 = param_2 + param_3;
  local_1c = param_2;
  while (local_1c != puVar3) {
    do {
      uVar1 = *local_1c;
      local_1c = local_1c + 1;
      iVar2 = FUN_415bd89c(uVar1,&local_20,&local_1c,puVar3);
      if (iVar2 < 0) {
        *local_20 = (QByteArray)0x3f;
        local_20 = local_20 + 1;
      }
    } while (local_1c < puVar3);
  }
  QByteArray::truncate(param_1,(int)local_20 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  return param_1;
}
