// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_414d5462、FUN_414e5ca0，读写参数对象字段，返回处理结果。
// 名称：FUN_41552baa
// 地址：0x41552baa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41552baa(QMapDataBase *param_1,undefined4 *param_2,undefined4 param_3,QMapNodeBase *param_4,
                bool param_5)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x14,4,param_4,param_5);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  FUN_414d5462();
  FUN_414e5ca0(iVar1 + 0x10,param_3);
  return iVar1;
}
