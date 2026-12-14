// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418744e2、QListData::erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e79fc
// 地址：0x418e79fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e79fc(void **param_1)

{
  undefined4 uVar1;

  FUN_418744e2();
  uVar1 = *(undefined4 *)((int)*param_1 + *(int *)((int)*param_1 + 0xc) * 4 + 0xc);
  FUN_418744e2(param_1);
  if (1 < *(uint *)*param_1) {
    FUN_418744e2(param_1,*(uint *)((int)*param_1 + 0xc) * 4 + -4);
  }
  QListData::erase(param_1);
  return uVar1;
}
