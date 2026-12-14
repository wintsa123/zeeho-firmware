// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QString::reallocData、FUN_414d7bdc，操作全局量 PTR_LAB_415bcd82_1_417835cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bdc9c
// 地址：0x415bdc9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bdc9c(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *local_24;

  if ((param_4 < 1) || (param_3 == 0)) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_24 = param_2;
    QString::QString((QString *)&local_24,param_4,0,param_4,param_1);
    if ((1 < *local_24) || (local_24[3] != 0x10)) {
      QString::reallocData((QString *)&local_24,local_24[1] + 1,false);
    }
    iVar2 = 0;
    uVar1 = local_24[3];
    do {
      if (*(char *)(param_3 + iVar2) < '\0') {
        *(undefined2 *)((int)local_24 + iVar2 * 2 + uVar1) =
             *(undefined2 *)
              ((int)&PTR_LAB_415bcd82_1_417835cc +
              (param_2[1] * 0x92 + (uint)*(byte *)(param_3 + iVar2)) * 2);
      }
      else {
        *(ushort *)((int)local_24 + iVar2 * 2 + uVar1) = (ushort)*(byte *)(param_3 + iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (param_4 != iVar2);
    *param_1 = local_24;
    local_24 = (uint *)QArrayData::shared_null;
    FUN_414d7bdc((QString *)&local_24);
  }
  return param_1;
}
