// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e7078、QListData::append、FUN_418e72f2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e6000
// 地址：0x418e6000
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e6000(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = *(int *)(param_2 + 4);
  *param_1 = &QListData::shared_null;
  while( true ) {
    iVar2 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar2 = FUN_418e7078(*(undefined4 *)(iVar2 + (*(int *)(iVar2 + 8) + iVar3) * 4 + 0x10));
    if (iVar2 != 0) {
      if (*(uint *)*param_1 < 2) {
        piVar1 = (int *)QListData::append();
        *piVar1 = iVar2;
      }
      else {
        piVar1 = (int *)FUN_418e72f2(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        *piVar1 = iVar2;
      }
    }
    iVar3 = iVar3 + 1;
  }
  return param_1;
}
