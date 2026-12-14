// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4159f15a、FUN_4151bc12、FUN_4159f14c、FUN_4159c7da、FUN_414e5288，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4159f3b4
// 地址：0x4159f3b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159f3b4(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piStack_24;
  undefined4 uStack_20;

  puVar5 = param_1;
  piStack_24 = param_2;
  uStack_20 = param_3;
  iVar1 = FUN_4159f15a(param_2);
  *param_1 = QListData::shared_null;
  FUN_4151bc12(param_1,iVar1);
  iVar2 = FUN_4159f14c(param_2);
  iVar2 = iVar2 << 2;
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    iVar2 = iVar2 + 4;
    iVar3 = *(int *)(*param_2 + 8);
    FUN_4159c7da(&piStack_24,*param_2,*(undefined4 *)(iVar3 + iVar2),iVar3,puVar5);
    FUN_414e5288(param_1,&piStack_24);
    FUN_414d7bbc(&piStack_24);
  }
  return param_1;
}
